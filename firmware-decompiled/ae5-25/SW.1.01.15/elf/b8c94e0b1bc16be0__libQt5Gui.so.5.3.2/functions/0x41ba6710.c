// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::copy、QImage::QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba6710
// 地址：0x41ba6710
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41ba6710(QImage *param_1,QImage *param_2)

{
  if ((*(byte *)(*(int *)(param_2 + 0xc) + 0x40) & 1) == 0) {
    QImage::copy((QRect *)param_1);
  }
  else {
    QImage::QImage(param_1,param_2);
  }
  return param_1;
}
