// 功能：实现 CONF_set_default_method：设置、写入或发送数据；操作全局量 DAT_00372db8，返回处理结果。
// 名称：CONF_set_default_method
// 地址：0x2158f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CONF_set_default_method(CONF_METHOD *meth)

{
  DAT_00372db8 = meth;
  return 1;
}
