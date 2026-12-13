// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：senderList
// 地址：0x415abeaa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::senderList() const */

void QObjectPrivate::senderList(void)

{
  undefined4 *in_r0;
  int in_r1;
  uint extraout_r1;
  int iVar1;
  undefined1 auStack_14 [4];

  *in_r0 = QListData::shared_null;
  __aeabi_uidivmod(*(undefined4 *)(in_r1 + 4),0x20c);
  FUN_414de02c(auStack_14,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
  for (iVar1 = *(int *)(in_r1 + 0x28); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    FUN_415ae94a();
  }
  FUN_415a9e9e(auStack_14);
  return;
}
