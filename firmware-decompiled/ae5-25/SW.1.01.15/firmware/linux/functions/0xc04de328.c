// 功能：注销 nls。
// 名称：unregister_nls
// 地址：0xc04de328
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unregister_nls(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = &DAT_c081a19c;
  if (DAT_c081a19c == 0) {
    return 0xffffffea;
  }
  iVar3 = DAT_c081a19c;
  if (param_1 != DAT_c081a19c) {
    do {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar2 + 0x1c);
      if (iVar3 == 0) {
        return 0xffffffea;
      }
    } while (param_1 != iVar3);
    puVar1 = (undefined4 *)(iVar2 + 0x1c);
  }
  *puVar1 = *(undefined4 *)(param_1 + 0x1c);
  return 0;
}
