// 功能：通道状态通知回调，配置表 0x8055074 的偏移 8 指向此入口，把第二个参数写入 0x20006dfc。
// 名称：FUN_080311d0
// 地址：0x80311d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080311d0(undefined4 param_1,undefined1 param_2)

{
  DAT_20006dfc = param_2;
  return;
}
