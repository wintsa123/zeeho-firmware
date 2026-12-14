// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b41758，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b41a2e
// 地址：0x41b41a2e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b41a2e(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  for (; param_2 < param_3; param_2 = param_2 + iVar1) {
    iVar1 = FUN_41b41758(param_1,param_2,param_3,0xffffffff);
  }
  return;
}
