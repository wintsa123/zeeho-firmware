// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QUrl::QUrl，读写参数对象字段，返回处理结果。
// 名称：FUN_00015e10
// 地址：0x15e10
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QUrl * FUN_00015e10(QUrl *param_1,int param_2)

{
  QUrl::QUrl(param_1,(QUrl *)(param_2 + 0x24));
  return param_1;
}
