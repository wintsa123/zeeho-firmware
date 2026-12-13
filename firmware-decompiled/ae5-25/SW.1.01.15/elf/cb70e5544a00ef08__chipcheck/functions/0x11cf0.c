// 功能：功能未能确认；可见对 DAT_000241c4 执行掩码为 0xffffff7f 的按位与操作。
// 名称：FUN_00011cf0
// 地址：0x11cf0
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00011cf0(int param_1)

{
  byte bVar1;

  if (DAT_00024190 == 2) {
    if (**(char **)(param_1 + 8) == '\x0e') {
      FUN_00011970(param_1);
    }
  }
  else if (DAT_00024190 == 3) {
    if (**(char **)(param_1 + 8) == '\x0e') {
      bVar1 = *(byte *)(*(int *)(param_1 + 8) + 6);
      DAT_000241c4 = (uint)bVar1;
      if ((bVar1 & 0x80) != 0) {
        DAT_000241c4 = DAT_000241c4 & 0xffffff7f;
        DAT_00024190 = 4;
      }
    }
    else {
      printf("%s :Received event 0x%x during download patch\n","Feasycom",
             (uint)**(byte **)(param_1 + 8));
    }
  }
  else if (DAT_00024190 == 4) {
    if (**(char **)(param_1 + 8) == '\x0e') {
      FUN_00011c08(param_1);
    }
  }
  else {
    printf("%s ERROR: receive packets in active state\n","Feasycom");
  }
  return;
}
