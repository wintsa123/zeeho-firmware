// 功能：功能未能确认；可见将 0x81 写入 param_1 偏移 0x3f8 处的操作。
// 名称：FUN_42061754
// 地址：0x42061754
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

bool FUN_42061754(int param_1)

{
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;

  if ((*(uint *)(param_1 + 0x264) & 0x20000000) == 0) {
    if ((int)(*(uint *)(param_1 + 0x1c0) << 0x14) < 0) goto LAB_420617b2;
  }
  else if ((*(uint *)(param_1 + 0x1c0) & 0x300) == 0x300) {
LAB_420617b2:
    *(undefined4 *)(param_1 + 0x3f8) = 0x81;
    FUN_4205d20c(param_1,&local_c);
    return false;
  }
  *(undefined4 *)(param_1 + 0x3f8) = 0x81;
  FUN_4205d20c(param_1,&local_c);
  return (uint)local_9 + (uint)local_b * 0x10000 + (uint)local_c * 0x1000000 + (uint)local_a * 0x100
         != *(int *)(param_1 + 0x280);
}
