// 功能：实现 X509_NAME_ENTRY_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
// 名称：X509_NAME_ENTRY_dup
// 地址：0x1d86d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY * X509_NAME_ENTRY_dup(X509_NAME_ENTRY *ne)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = (X509_NAME_ENTRY *)(*(code *)&LAB_000e0af0)(X509_NAME_ENTRY_it,ne);
  return pXVar1;
}
