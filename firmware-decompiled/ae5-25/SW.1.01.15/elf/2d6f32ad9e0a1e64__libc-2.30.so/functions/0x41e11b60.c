// 功能：实现 __fread_chk：处理相关业务逻辑；调用 FUN_41e2ee08、__chk_fail、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_41e11bc0，根据条件分支处理，包含循环遍历。
// 名称：__fread_chk
// 地址：0x41e11b60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __fread_chk(void *param_1,uint param_2,uint param_3,uint param_4,_IO_FILE *param_5)

{
  int *piVar1;
  size_t sVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  sVar4 = param_4 * param_3;
  if (((param_3 != 0 && 0xffff < (param_4 | param_3)) &&
      (uVar3 = FUN_41e2ee08(sVar4,param_3,param_3,1,param_4), uVar3 != param_4)) ||
     (param_2 < sVar4)) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  uVar3 = 0;
  if (sVar4 != 0) {
    if (-1 < param_5->_flags << 0x10) {
      piVar1 = param_5->_lock;
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (piVar1[2] != iVar5 + -0x4c0) {
        do {
          ExclusiveAccess(piVar1);
          bVar6 = *piVar1 == 0;
          if (!bVar6) goto LAB_41e11bc0;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_41e11bc0:
        if (!bVar6) {
          FUN_41dc3328();
        }
        piVar1 = param_5->_lock;
        piVar1[2] = iVar5 + -0x4c0;
      }
      piVar1[1] = piVar1[1] + 1;
    }
    sVar2 = _IO_sgetn(param_5,param_1,sVar4);
    if (-1 < param_5->_flags << 0x10) {
      piVar1 = param_5->_lock;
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
    if (sVar4 == sVar2) {
      uVar3 = param_4;
    }
    else {
      uVar3 = FUN_41e2ee08(sVar2,param_3);
    }
  }
  return uVar3;
}
