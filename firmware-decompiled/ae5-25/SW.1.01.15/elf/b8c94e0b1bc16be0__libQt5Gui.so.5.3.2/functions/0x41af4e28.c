// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPaintDevice::QPaintDevice，操作全局量 PTR__QImage_41bf1754，读写参数对象字段，返回处理结果。
// 名称：FUN_41af4e28
// 地址：0x41af4e28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_41af4e28(QPaintDevice *param_1,int param_2)

{
  QPaintDevice::QPaintDevice(param_1);
  *(undefined ***)param_1 = &PTR__QImage_41bf1754;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = 0;
  return param_1;
}
