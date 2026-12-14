// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011970、printf、FUN_00011c08，使用字符串 "%s :Received event 0x%x during download patch…"，并访问全局量 DAT_00024190，根据条件分支处理。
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
