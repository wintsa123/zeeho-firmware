// 功能：实现 update：设置、写入或发送数据；调用 MD5::update，返回处理结果。
// 名称：update
// 地址：0x194748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::update(void const*, unsigned int) */

void MD5::update(void *param_1,uint param_2)

{
  uint in_r2;

  update(param_1,(uchar *)param_2,in_r2);
  return;
}
