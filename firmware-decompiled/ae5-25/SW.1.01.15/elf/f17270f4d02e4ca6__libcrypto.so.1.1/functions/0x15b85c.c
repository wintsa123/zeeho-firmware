// 功能：实现 X509_STORE_up_ref：设置、写入或发送数据；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：X509_STORE_up_ref
// 地址：0x15b85c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool X509_STORE_up_ref(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x44);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
  return 0 < iVar2;
}
