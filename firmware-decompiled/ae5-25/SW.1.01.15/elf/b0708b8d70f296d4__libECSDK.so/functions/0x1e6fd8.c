// 功能：实现 X509_ATTRIBUTE_count：检查条件或比较数据并返回判断结果；调用 sk_num，根据条件分支处理，返回处理结果。
// 名称：X509_ATTRIBUTE_count
// 地址：0x1e6fd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ATTRIBUTE_count(X509_ATTRIBUTE *attr)

{
  int iVar1;

  if (attr->single == 0) {
    iVar1 = sk_num(&((attr->value).set)->stack);
    return iVar1;
  }
  return (uint)(&((attr->value).set)->stack != (_STACK *)0x0);
}
