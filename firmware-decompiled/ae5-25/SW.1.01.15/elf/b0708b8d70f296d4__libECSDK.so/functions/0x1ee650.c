// 功能：功能未能确认；可见对 sk_find 的调用。
// 名称：X509_PURPOSE_get_by_id
// 地址：0x1ee650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_PURPOSE_get_by_id(int id)

{
  int iVar1;
  int local_24 [8];

  if (id - 1U < 9) {
    return id - 1U;
  }
  if ((DAT_00372c48 == (_STACK *)0x0) ||
     (local_24[0] = id, iVar1 = sk_find(DAT_00372c48,local_24), iVar1 == -1)) {
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 + 9;
  }
  return iVar1;
}
