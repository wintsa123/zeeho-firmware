// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ae36d4、QTouchEvent::TouchPoint::TouchPoint，读写参数对象字段，返回处理结果。
// 名称：FUN_41ae4374
// 地址：0x41ae4374
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ae4374(int param_1,int param_2)

{
  FUN_41ae36d4();
  FUN_41ae36d4(param_1 + 8,param_2 + 8);
  QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)(param_1 + 0x10),(TouchPoint *)(param_2 + 0x10))
  ;
  return param_1;
}
