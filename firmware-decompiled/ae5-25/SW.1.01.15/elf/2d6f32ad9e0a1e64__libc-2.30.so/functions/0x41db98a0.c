// 功能：实现 _IO_seekoff：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41db98da，根据条件分支处理，包含循环遍历。
// 名称：_IO_seekoff
// 地址：0x41db98a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__off64_t _IO_seekoff(_IO_FILE *param_1,__off64_t param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  __off64_t _Var4;

  iVar2 = param_1->_flags << 0x10;
  if (-1 < iVar2) {
    piVar1 = param_1->_lock;
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar2 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar3 = *piVar1 == 0;
        if (!bVar3) goto LAB_41db98da;
        bVar3 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar3);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar3 = true;
LAB_41db98da:
      if (!bVar3) {
        FUN_41dc3328();
      }
      piVar1 = param_1->_lock;
      piVar1[2] = iVar2 + -0x4c0;
    }
    iVar2 = piVar1[1] + 1;
    piVar1[1] = iVar2;
  }
  _Var4 = FUN_41db97e8(param_1,iVar2,(int)param_2,(int)((ulonglong)param_2 >> 0x20),param_3,param_4)
  ;
  if (-1 < param_1->_flags << 0x10) {
    piVar1 = param_1->_lock;
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar2 = *piVar1;
        bVar3 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar3);
      *piVar1 = 0;
      if (1 < iVar2) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return _Var4;
}
