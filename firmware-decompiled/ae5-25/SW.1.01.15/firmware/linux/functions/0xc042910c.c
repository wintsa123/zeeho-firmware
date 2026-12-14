// 功能：系统调用 122，在读锁下复制系统名称和版本等字段，再按执行域处理兼容信息。
// 名称：sys_newuname
// 地址：0xc042910c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_newuname(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *apbStack_1e0 [2];
  undefined2 uStack_1d7;
  undefined1 auStack_1d5 [63];
  undefined1 auStack_196 [390];

  down_read(&DAT_c08088e0);
  mmiocpy(auStack_196,
          (void *)(*(int *)(*(int *)(*(int *)(((uint)apbStack_1e0 & 0xffffe000) + 0xc) + 0x334) + 4)
                  + 4),0x186);
  up_read(&DAT_c08088e0);
  uVar2 = *(uint *)(((uint)apbStack_1e0 & 0xffffe000) + 8);
  if (param_1 < 0xfffffe7a && param_1 + 0x186 <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 != 0) || (iVar1 = arm_copy_to_user(param_1,auStack_196,0x186), iVar1 != 0)) {
    return 0xfffffff2;
  }
  if (*(int *)(*(int *)(((uint)apbStack_1e0 & 0xffffe000) + 0xc) + 0x1ac) << 0xe < 0) {
    uStack_1d7 = 0;
    mmioset(auStack_1d5,0,0x3f);
    apbStack_1e0[0] = &DAT_c074dc90;
    uVar2 = 0x34;
    iVar1 = 0;
    do {
      if (uVar2 == 0x2e) {
        iVar1 = iVar1 + 1;
        if (2 < iVar1) break;
      }
      else if (9 < uVar2 - 0x30) break;
      apbStack_1e0[0] = apbStack_1e0[0] + 1;
      uVar2 = (uint)*apbStack_1e0[0];
    } while (uVar2 != 0);
    iVar1 = scnprintf(&uStack_1d7,0x41,"2.6.%u%s",0x45);
    param_1 = param_1 + 0x82;
    uVar2 = iVar1 + 1;
    uVar3 = *(uint *)(((uint)apbStack_1e0 & 0xffffe000) + 8);
    if (!CARRY4(param_1,uVar2) && param_1 + uVar2 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar2 = arm_copy_to_user(param_1,&uStack_1d7);
    }
    if (uVar2 != 0) {
      return 0xfffffff2;
    }
  }
  return 0;
}
