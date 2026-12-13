// 功能：功能未能确认；可见对 strlen、coprocessor_movefromRt 的调用。
// 名称：puts
// 地址：0x41db9698
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int puts(char *__s)

{
  _IO_FILE *p_Var1;
  size_t sVar2;
  _IO_FILE *p_Var3;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  sVar2 = strlen(__s);
  p_Var1 = stdout;
  p_Var3 = stdout;
  if (stdout->_flags << 0x10 < 0) {
    iVar8 = stdout->_mode;
    if (iVar8 == 0) goto LAB_41db9702;
LAB_41db96f0:
    if (iVar8 == -1) goto LAB_41db9708;
  }
  else {
    piVar5 = stdout->_lock;
    iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar5[2] != iVar8 + -0x4c0) {
      do {
        ExclusiveAccess(piVar5);
        bVar9 = *piVar5 == 0;
        if (!bVar9) goto LAB_41db96dc;
        bVar9 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar9);
      *piVar5 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_41db96dc:
      if (!bVar9) {
        FUN_41dc3328(piVar5);
      }
      p_Var3 = stdout;
      piVar5 = p_Var1->_lock;
      piVar5[2] = iVar8 + -0x4c0;
    }
    piVar5[1] = piVar5[1] + 1;
    iVar8 = p_Var3->_mode;
    if (iVar8 != 0) goto LAB_41db96f0;
LAB_41db9702:
    p_Var3->_mode = -1;
LAB_41db9708:
    iVar8 = p_Var3[1]._flags;
    if (0x5e7 < iVar8 + 0xbe1a03f8U) {
      FUN_41dbf290();
      p_Var3 = stdout;
    }
    sVar4 = (**(code **)(iVar8 + 0x1c))(p_Var3,__s,sVar2);
    if (sVar2 == sVar4) {
      pcVar6 = stdout->_IO_write_ptr;
      if (pcVar6 < stdout->_IO_write_end) {
        stdout->_IO_write_ptr = pcVar6 + 1;
        *pcVar6 = '\n';
      }
      else {
        iVar8 = __overflow(stdout,10);
        if (iVar8 == -1) goto LAB_41db96f4;
      }
      iVar8 = sVar2 + 1;
      goto LAB_41db9742;
    }
  }
LAB_41db96f4:
  iVar8 = -1;
LAB_41db9742:
  if (-1 < p_Var1->_flags << 0x10) {
    piVar5 = p_Var1->_lock;
    iVar7 = piVar5[1];
    piVar5[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      piVar5[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar9 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar9);
      *piVar5 = 0;
      if (1 < iVar7) {
        FUN_41d88d10(piVar5,0x81,1);
      }
    }
  }
  return iVar8;
}
