// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e8c0、FUN_0008e9f4、FUN_0008e972，根据条件分支处理，返回处理结果。
// 名称：FUN_0008ea6e
// 地址：0x8ea6e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008ea6e(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0008e8c0(param_2);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar1 = FUN_0008e9f4(iVar2,param_1);
      if (iVar1 == 0) {
        FUN_0008e972(iVar2);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
