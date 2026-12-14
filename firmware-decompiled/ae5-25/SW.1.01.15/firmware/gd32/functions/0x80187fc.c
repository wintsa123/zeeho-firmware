// 功能：仅在记录偏移 0x10 的状态为 4 时转入 0x8018548。
// 名称：FUN_080187fc
// 地址：0x80187fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080187fc(undefined4 param_1,int param_2)

{
  if (*(char *)(param_2 + 0x10) == '\x04') {
    FUN_08018548();
  }
  return;
}
