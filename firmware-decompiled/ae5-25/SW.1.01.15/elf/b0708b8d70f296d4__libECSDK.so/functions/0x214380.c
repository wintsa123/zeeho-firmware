// 功能：功能未能确认。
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
