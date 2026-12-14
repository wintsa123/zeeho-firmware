// 功能：实现 putchar：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbacfa，根据条件分支处理，包含循环遍历。
// 名称：putchar
// 地址：0x41dbacc0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int putchar(int __c)

{
  _IO_FILE *p_Var1;
  _IO_FILE *p_Var2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  p_Var1 = stdout;
  p_Var2 = stdout;
  if (-1 < stdout->_flags << 0x10) {
    piVar3 = stdout->_lock;
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar3[2] != iVar5 + -0x4c0) {
      do {
        ExclusiveAccess(piVar3);
        bVar7 = *piVar3 == 0;
        if (!bVar7) goto LAB_41dbacfa;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_41dbacfa:
      if (!bVar7) {
        FUN_41dc3328(piVar3);
      }
      p_Var2 = stdout;
      piVar3 = p_Var1->_lock;
      piVar3[2] = iVar5 + -0x4c0;
    }
    piVar3[1] = piVar3[1] + 1;
  }
  pcVar4 = p_Var2->_IO_write_ptr;
  if (pcVar4 < p_Var2->_IO_write_end) {
    uVar6 = __c & 0xff;
    p_Var2->_IO_write_ptr = pcVar4 + 1;
    *pcVar4 = (char)__c;
  }
  else {
    uVar6 = __overflow(p_Var2,__c & 0xff);
  }
  if (-1 < p_Var1->_flags << 0x10) {
    piVar3 = p_Var1->_lock;
    iVar5 = piVar3[1];
    piVar3[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      piVar3[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = 0;
      if (1 < iVar5) {
        FUN_41d88d10(piVar3,0x81,1);
      }
    }
  }
  return uVar6;
}
