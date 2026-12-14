// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41934f0c
// 地址：0x41934f0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QRect * FUN_41934f0c(QRect *param_1)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  QRect::operator|((QRect *)&local_20,param_1);
  *(undefined4 *)param_1 = local_20;
  *(undefined4 *)(param_1 + 4) = uStack_1c;
  *(undefined4 *)(param_1 + 8) = uStack_18;
  *(undefined4 *)(param_1 + 0xc) = uStack_14;
  return param_1;
}
