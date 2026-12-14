// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::convertToFormat_inplace、QImage::convertToFormat_helper、QPaintDevice::QPaintDevice，操作全局量 PTR__QImage_41bf1754，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ae7260
// 地址：0x41ae7260
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_41ae7260(QPaintDevice *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = QImage::convertToFormat_inplace(param_2,param_3,param_4);
  if (iVar1 == 0) {
    QImage::convertToFormat_helper(param_1,param_2,param_3,param_4);
  }
  else {
    QPaintDevice::QPaintDevice(param_1);
    *(undefined ***)param_1 = &PTR__QImage_41bf1754;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  return param_1;
}
