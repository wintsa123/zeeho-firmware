// 功能：实现 CMS_unsigned_delete_attr：清理、释放相关资源或注销对象；操作全局量 LAB_000e1004，返回处理结果。
// 名称：CMS_unsigned_delete_attr
// 地址：0x226e40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * CMS_unsigned_delete_attr(CMS_SignerInfo *si,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = (X509_ATTRIBUTE *)(*(code *)&LAB_000e1004)(*(undefined4 *)(si + 0x18));
  return pXVar1;
}
