// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_000e48d4，操作全局量 DAT_00189abc，根据条件分支处理，返回处理结果。
// 名称：FUN_000e4f68
// 地址：0xe4f68
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e4f68(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = DAT_00189abc;
  if (DAT_00189abc == 0) {
    iVar1 = FUN_000e48d4();
  }
  return iVar2 - iVar1;
}
