// 功能：实现 X509_REQ_extension_nid：处理相关业务逻辑；操作全局量 DAT_00362d94，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509_REQ_extension_nid
// 地址：0x214380
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_extension_nid(int nid)

{
  int *piVar1;
  int iVar2;

  iVar2 = *DAT_00362d94;
  piVar1 = DAT_00362d94;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (nid == iVar2) break;
    piVar1 = piVar1 + 1;
    iVar2 = *piVar1;
  }
  return 1;
}
