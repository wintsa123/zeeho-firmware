// 功能：VendorDataControl：保存 LanguageData。
// 名称：saveLanguageData
// 地址：0x405f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* VendorDataControl::saveLanguageData(QByteArray) */

undefined4 VendorDataControl::saveLanguageData(int *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t __n;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = *param_1;
  local_1c = 0;
  __n = *(size_t *)(iVar2 + 4);
  if (0x13 < (int)__n) {
    __n = 0x14;
  }
  pcVar1 = memcpy(&local_1c,(void *)(iVar2 + *(int *)(iVar2 + 0xc)),__n);
  saveVendorDataString(pcVar1,0x14,0x68);
  return 0;
}
