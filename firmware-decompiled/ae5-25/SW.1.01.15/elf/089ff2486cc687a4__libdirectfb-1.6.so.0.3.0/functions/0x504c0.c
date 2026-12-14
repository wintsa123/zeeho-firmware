// 功能：实现 dfb_input_device_reload_keymap：处理相关业务逻辑；调用 direct_messages_info、FUN_0004ed58，使用字符串 "DirectFB/Input: Reloading keymap for \'%s\' […"，根据条件分支处理，包含循环遍历。
// 名称：dfb_input_device_reload_keymap
// 地址：0x504c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_input_device_reload_keymap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x10);
  if ((int)(*direct_config << 0x1e) < 0) {
    iVar1 = *(int *)(iVar5 + 0x18);
  }
  else {
    direct_messages_info
              ("DirectFB/Input: Reloading keymap for \'%s\' [0x%02x]...\n",iVar5 + 0x28,
               *(undefined4 *)(iVar5 + 4),*direct_config << 0x1e,param_4);
    iVar5 = *(int *)(param_1 + 0x10);
    iVar1 = *(int *)(iVar5 + 0x18);
  }
  if ((iVar1 < 0) || (*(int *)(iVar5 + 0x1c) < 0)) {
    return 0x192fa3ad;
  }
  iVar1 = *(int *)(iVar5 + 0x80);
  if (0 < iVar1) {
    puVar2 = *(undefined4 **)(iVar5 + 0x84);
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 7;
      *puVar3 = 0xffffffff;
      puVar3 = puVar4;
    } while (puVar2 + iVar1 * 7 != puVar4);
  }
  iVar1 = *(int *)(iVar5 + 0x78);
  if (iVar1 <= *(int *)(iVar5 + 0x7c)) {
    do {
      FUN_0004ed58(param_1,iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)(iVar5 + 0x7c));
  }
  if ((*direct_config & 2) == 0) {
    direct_messages_info
              ("DirectFB/Input: Reloaded keymap for \'%s\' [0x%02x]\n",iVar5 + 0x28,
               *(undefined4 *)(iVar5 + 4),direct_config,param_4);
    return 0;
  }
  return 0;
}
