// 功能：实现 __fgets_chk：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41e118f6，根据条件分支处理，包含循环遍历。
// 名称：__fgets_chk
// 地址：0x41e118b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __fgets_chk(int param_1,uint param_2,int param_3,uint *param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 < 1) {
    return 0;
  }
  uVar4 = *param_4;
  if (-1 < (int)(uVar4 << 0x10)) {
    piVar1 = (int *)param_4[0x12];
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar5 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar6 = *piVar1 == 0;
        if (!bVar6) goto LAB_41e118f6;
        bVar6 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar6);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41e118f6:
      if (!bVar6) {
        FUN_41dc3328();
      }
      piVar1 = (int *)param_4[0x12];
      uVar4 = *param_4;
      piVar1[2] = iVar5 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  *param_4 = uVar4 & 0xffffffdf;
  uVar2 = param_3 - 1U;
  if (param_2 <= param_3 - 1U) {
    uVar2 = param_2;
  }
  uVar2 = _IO_getline(param_4,param_1,uVar2,10,1);
  if (uVar2 == 0) {
    uVar3 = *param_4;
    param_1 = 0;
  }
  else {
    uVar3 = *param_4;
    if (((int)(uVar3 << 0x1a) < 0) &&
       (iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
       *(int *)((undefined *)0x8 + iVar5) != 0xb)) {
      param_1 = 0;
    }
    else {
      if (uVar2 < param_2) {
        uVar3 = 0;
      }
      if (param_2 <= uVar2) {
                    /* WARNING: Subroutine does not return */
        __chk_fail();
      }
      *(char *)(param_1 + uVar2) = (char)uVar3;
      uVar3 = *param_4;
    }
  }
  uVar3 = uVar4 & 0x20 | uVar3;
  *param_4 = uVar3;
  if (-1 < (int)(uVar3 << 0x10)) {
    piVar1 = (int *)param_4[0x12];
    iVar5 = piVar1[1];
    piVar1[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar5 = *piVar1;
        bVar6 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar6);
      *piVar1 = 0;
      if (1 < iVar5) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return param_1;
}
