// 功能：功能未能确认；可见循环处理逻辑。
// 名称：X509_REQ_extension_nid
// 地址：0x15c650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_extension_nid(int nid)

{
  int iVar1;
  int *piVar2;

  iVar1 = *DAT_001dc2e4;
  piVar2 = DAT_001dc2e4;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    while (nid != iVar1) {
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = 1;
  }
  return iVar1;
}
