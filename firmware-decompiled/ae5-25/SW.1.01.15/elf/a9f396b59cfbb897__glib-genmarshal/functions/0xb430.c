// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 g_scanner_get_next_token、FUN_0000b3e4、g_strdup_printf、FUN_0000b398、g_list_append，使用字符串 "%s:%u"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000b430
// 地址：0xb430
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b430(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = g_scanner_get_next_token(param_1);
  if (iVar1 == 0x10a) {
    uVar2 = FUN_0000b3e4(*(undefined4 *)(param_1 + 0x20));
    param_2[1] = uVar2;
    uVar2 = g_strdup_printf("%s:%u",*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x28));
    *param_2 = uVar2;
    iVar1 = g_scanner_get_next_token(param_1);
    if (iVar1 == 0x3a) {
      iVar1 = g_scanner_get_next_token(param_1);
      if (iVar1 == 0x10a) {
        uVar3 = param_2[2];
        uVar2 = FUN_0000b398(*(undefined4 *)(param_1 + 0x20));
        uVar2 = g_list_append(uVar3,uVar2);
        param_2[2] = uVar2;
        while (iVar1 = g_scanner_peek_next_token(param_1), iVar1 == 0x2c) {
          g_scanner_get_next_token(param_1);
          iVar1 = g_scanner_get_next_token(param_1);
          if (iVar1 != 0x10a) {
            return 0x10a;
          }
          uVar3 = param_2[2];
          uVar2 = FUN_0000b398(*(undefined4 *)(param_1 + 0x20));
          uVar2 = g_list_append(uVar3,uVar2);
          param_2[2] = uVar2;
        }
        iVar1 = g_scanner_get_next_token(param_1);
        if (iVar1 == 10) {
          uVar2 = 0x100;
        }
        else {
          uVar2 = 10;
        }
      }
      else {
        uVar2 = 0x10a;
      }
    }
    else {
      uVar2 = 0x3a;
    }
  }
  else {
    uVar2 = 0x10a;
  }
  return uVar2;
}
