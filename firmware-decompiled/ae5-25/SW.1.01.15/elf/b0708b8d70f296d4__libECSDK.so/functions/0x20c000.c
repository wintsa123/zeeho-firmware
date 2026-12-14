// 功能：实现 DSO_set_method：设置、写入或发送数据；返回处理结果。
// 名称：DSO_set_method
// 地址：0x20c000
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSO_METHOD * DSO_set_method(DSO *dso,DSO_METHOD *meth)

{
  DSO_METHOD *pDVar1;

  pDVar1 = dso->meth;
  dso->meth = meth;
  return pDVar1;
}
