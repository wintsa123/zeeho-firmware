// 功能：/dev/urandom 读入口：CRNG 未就绪时打印警告并回退 extract_buf，生成随机字节拷贝用户后清零缓冲并做回溯保护。
// 名称：urandom_read
// 地址：0xc0569468
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int urandom_read(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_60 [64];

  if ((_DAT_c08493f4 < 2) && (0 < DAT_c0820f74)) {
    DAT_c0820f74 = DAT_c0820f74 + -1;
    iVar6 = ___ratelimit(&DAT_c0820f30,"urandom_read");
    if (iVar6 != 0) {
      printk(&DAT_c07657d0,*(int *)(((uint)auStack_60 & 0xffffe000) + 0xc) + 0x30c,param_3);
    }
    disableIRQinterrupts();
    _DAT_c08493f8 = 0;
  }
  uVar4 = 0x1ffffff;
  if (param_3 < 0x2000000) {
    uVar4 = param_3;
  }
  if (param_3 == 0) {
    uVar3 = 0x40;
    iVar6 = 0;
  }
  else {
    piVar5 = (int *)((uint)auStack_60 & 0xffffe000);
    uVar3 = 0x40;
    iVar6 = 0;
    do {
      if ((0x100 < param_3) && (*piVar5 << 0x1e < 0)) {
        if (**(int **)(piVar5[3] + 4) << 0x1f < 0) {
          if (iVar6 == 0) {
            iVar6 = -0x200;
          }
          break;
        }
        schedule();
      }
      uVar3 = uVar4;
      if (0x3f < (int)uVar4) {
        uVar3 = 0x40;
      }
      _extract_crng_constprop_0(auStack_60);
      uVar2 = piVar5[2];
      if (!CARRY4(param_2,uVar3) && param_2 + uVar3 <= uVar2) {
        uVar2 = 0;
      }
      uVar1 = uVar3;
      if (uVar2 == 0) {
        uVar1 = arm_copy_to_user(param_2,auStack_60,uVar3);
      }
      if (uVar1 != 0) {
        iVar6 = -0xe;
        break;
      }
      iVar6 = iVar6 + uVar3;
      param_2 = param_2 + uVar3;
      uVar4 = uVar4 - uVar3;
    } while (uVar4 != 0);
  }
  _crng_backtrack_protect_constprop_0(auStack_60,uVar3);
  memzero_explicit(auStack_60,0x40);
  return iVar6;
}
