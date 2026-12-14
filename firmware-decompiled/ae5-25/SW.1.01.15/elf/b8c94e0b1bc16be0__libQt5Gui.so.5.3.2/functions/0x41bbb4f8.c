// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbdb1c、FUN_41bbb4e0，读写参数对象字段。
// 名称：FUN_41bbb4f8
// 地址：0x41bbb4f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbb4f8(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_41bbdb1c();
  FUN_41bbb4e0(param_1 + 0x10,uVar1,0);
  return;
}
