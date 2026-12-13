// 功能：调用 sk_num 并返回其结果。
// 名称：X509at_get_attr_count
// 地址：0x1e6b64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509at_get_attr_count(_STACK *param_1)

{
  int iVar1;

  iVar1 = sk_num(param_1);
  return iVar1;
}
