// 功能：初始化 0x40001400 定时器，设置更新中断和中断号 0x37 后启动。
// 名称：FUN_08032dec
// 地址：0x8032dec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08032dec(void)

{
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined1 local_14;

  FUN_08012624(0x705);
  local_20 = 0x4af;
  local_1e = 0;
  local_1c = 0;
  local_18 = 9;
  local_1a = 0;
  local_14 = 0;
  FUN_080129e8(0x40001400,&local_20);
  FUN_08012a80(0x40001400,1);
  FUN_0801243c(0x37,3,0);
  FUN_08012a6c(0x40001400);
  return;
}
