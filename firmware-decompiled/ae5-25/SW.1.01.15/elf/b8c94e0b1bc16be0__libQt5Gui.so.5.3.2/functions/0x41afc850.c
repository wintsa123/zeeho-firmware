// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41afd328、FUN_41afc6da，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41afc850
// 地址：0x41afc850
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41afc850(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_41afd328(param_1 + 8);
  if (iVar1 == 0) {
    FUN_41afc6da(param_1,param_2);
  }
  return iVar1;
}
