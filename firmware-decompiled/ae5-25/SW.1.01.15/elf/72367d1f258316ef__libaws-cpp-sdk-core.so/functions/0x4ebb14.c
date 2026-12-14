// 功能：释放 X.509 证书对象：当指针槽非空且其指向的 X509 非空时调用 X509_free，不修改原槽位。
// 名称：FUN_004ebb14
// 地址：0x4ebb14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ebb14(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    X509_free((X509 *)*param_1);
  }
  return;
}
