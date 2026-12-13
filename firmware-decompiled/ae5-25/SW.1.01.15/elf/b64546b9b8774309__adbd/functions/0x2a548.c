// 功能：功能未能确认；函数体调用了 FUN_00029488、FUN_00040464。
// 名称：FUN_0002a548
// 地址：0x2a548
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002a548(void)

{
  undefined1 auStack_2c [28];
  int local_10;
  int local_c;

  local_c = 0;
  if (DAT_000e4c54 != 0) {
    FUN_00029488(auStack_2c);
    local_c = FUN_00040464(DAT_000e4c54,auStack_2c);
    if (local_c != 0) {
      local_10 = *(int *)(local_c + 0x14);
      if (local_10 != 0) {
        *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
        FUN_0004039e(DAT_000e4c54,local_10);
      }
      *(int *)(local_c + 0x18) = *(int *)(local_c + 0x18) + -1;
      if (*(int *)(local_c + 0x18) < 1) {
        *(undefined4 *)(local_c + 0x14) = 0;
        if (local_10 != 0) {
          *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + -1;
        }
        FUN_0002a054(local_c);
      }
    }
  }
  return local_c;
}
