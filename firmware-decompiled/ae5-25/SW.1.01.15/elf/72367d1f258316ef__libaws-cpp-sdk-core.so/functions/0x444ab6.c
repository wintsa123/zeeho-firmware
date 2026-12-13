// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x4c 处的操作。
// 名称：aws_hpack_encoder_update_max_table_size
// 地址：0x444ab6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_encoder_update_max_table_size(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x4c) != '\x01') {
    *(undefined1 *)(param_1 + 0x4c) = 1;
  }
  uVar1 = FUN_004449d6(param_2,*(undefined4 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}
