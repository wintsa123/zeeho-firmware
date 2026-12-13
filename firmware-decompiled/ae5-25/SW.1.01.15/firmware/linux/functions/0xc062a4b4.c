// 功能：转换 legacy_settings_to_link_ksettings。
// 名称：convert_legacy_settings_to_link_ksettings
// 地址：0xc062a4b4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool convert_legacy_settings_to_link_ksettings
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;

  __memzero(param_1,0x48,param_3,param_4,param_4);
  if (*(char *)(param_2 + 0x11) == '\0') {
    bVar1 = false;
    if (*(int *)(param_2 + 0x14) == 0) {
      bVar1 = *(int *)(param_2 + 0x18) == 0;
    }
  }
  else {
    bVar1 = false;
  }
  uVar2 = *(undefined4 *)(param_2 + 4);
  __memzero(param_1 + 0x30,8);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 8);
  __memzero(param_1 + 0x38,8);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  __memzero(param_1 + 0x40,8);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  *(uint *)(param_1 + 4) = CONCAT22(*(undefined2 *)(param_2 + 0x1c),*(undefined2 *)(param_2 + 0xc));
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 0xe);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 0xf);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0x12);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0x1f);
  return bVar1;
}
