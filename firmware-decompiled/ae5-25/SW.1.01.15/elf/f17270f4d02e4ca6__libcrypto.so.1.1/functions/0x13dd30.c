// 功能：功能未能确认。
// 名称：RSA_X931_hash_id
// 地址：0x13dd30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_X931_hash_id(int nid)

{
  int iVar1;

  if (nid == 0x2a1) {
    return 0x36;
  }
  if (0x2a1 < nid) {
    if (nid == 0x2a2) {
      iVar1 = 0x35;
    }
    else {
      iVar1 = -1;
    }
    return iVar1;
  }
  if (nid == 0x40) {
    return 0x33;
  }
  if (nid == 0x2a0) {
    iVar1 = 0x34;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
