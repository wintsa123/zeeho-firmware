// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4eacc、QPaintDevice::~QPaintDevice，操作全局量 PTR_FUN_41b4eade_1_41bf23b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4eade
// 地址：0x41b4eade
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_41b4eade(QPaintDevice *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b4eade_1_41bf23b0;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_41b4eacc();
  }
  QPaintDevice::~QPaintDevice(param_1);
  return param_1;
}
