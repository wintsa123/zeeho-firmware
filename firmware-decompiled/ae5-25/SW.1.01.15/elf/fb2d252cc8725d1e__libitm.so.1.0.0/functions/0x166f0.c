// 功能：实现 _ITM_inTransaction：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_ITM_inTransaction
// 地址：0x166f0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 _ITM_inTransaction(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar2;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0xdc) == 0)) {
    return 0;
  }
  if ((*(uint *)(iVar3 + 0xe0) & 2) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
