// 功能：X509_free 包装，释放 X509 证书对象引用
// 名称：FUN_00474b90
// 地址：0x474b90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00474b90(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    X509_free((X509 *)*param_1);
  }
  return;
}
