// 功能：实现 PKCS12_SAFEBAG_get0_p8inf：查询、读取或获取所需数据；调用 PKCS12_SAFEBAG_get_nid，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PKCS12_SAFEBAG_get0_p8inf
// 地址：0x12b9e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 PKCS12_SAFEBAG_get0_p8inf(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = PKCS12_SAFEBAG_get_nid();
  if (iVar1 == 0x96) {
    uVar2 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
