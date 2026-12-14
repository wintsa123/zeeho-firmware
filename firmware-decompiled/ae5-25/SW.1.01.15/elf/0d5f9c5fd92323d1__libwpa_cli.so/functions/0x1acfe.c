// 功能：实现 os_memcmp_const：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：os_memcmp_const
// 地址：0x1acfe
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

byte os_memcmp_const(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;

  bVar1 = 0;
  for (iVar2 = 0; iVar2 != param_3; iVar2 = iVar2 + 1) {
    bVar1 = bVar1 | *(byte *)(param_1 + iVar2) ^ *(byte *)(param_2 + iVar2);
  }
  return bVar1;
}
