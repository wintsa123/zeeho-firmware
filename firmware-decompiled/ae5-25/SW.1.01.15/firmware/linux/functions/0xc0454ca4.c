// 功能：系统调用 128，从用户内存复制模块镜像后调用 load_module 并回收临时缓冲。
// 名称：sys_init_module
// 地址：0xc0454ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sys_init_module(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_68 [4];
  int iStack_64;
  uint uStack_60;

  mmioset(&iStack_64,0,0x44);
  iVar1 = capable(0x10);
  if ((iVar1 == 0) || (_DAT_c0840e4c != 0)) {
    uVar3 = 0xffffffff;
  }
  else if (param_2 < 0x34) {
    uVar3 = 0xfffffff8;
  }
  else {
    uStack_60 = param_2;
    iVar1 = __vmalloc(param_2,0x24002c2,_DAT_c0836218 | 0x200);
    if (iVar1 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      uVar6 = uStack_60;
      iStack_64 = iVar1;
      do {
        uVar4 = *(uint *)(((uint)auStack_68 & 0xffffe000) + 8);
        uVar5 = uVar6;
        if (0xffff < uVar6) {
          uVar5 = 0x10000;
        }
        if (!CARRY4(param_1,uVar5) && param_1 + uVar5 <= uVar4) {
          uVar4 = 0;
        }
        uVar2 = uVar5;
        if (uVar4 == 0) {
          uVar2 = arm_copy_from_user(iVar1,param_1,uVar5);
        }
        if (uVar2 != 0) {
          __memzero((uVar5 - uVar2) + iVar1);
          vfree(iStack_64);
          return 0xfffffff2;
        }
        param_1 = param_1 + uVar5;
        _cond_resched();
        uVar6 = uVar6 - uVar5;
        iVar1 = iVar1 + uVar5;
      } while (uVar6 != 0);
      uVar3 = load_module(&iStack_64,param_3,0);
    }
  }
  return uVar3;
}
