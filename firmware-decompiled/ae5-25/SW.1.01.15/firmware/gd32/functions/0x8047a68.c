// 功能：清除运行计数并保存起始节拍，调用 0x80473d8 初始化多项车辆状态。
// 名称：FUN_08047a68
// 地址：0x8047a68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08047a68(undefined4 param_1,undefined1 param_2)

{
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 auStack_11 [5];

  _DAT_2000e560 = 0;
  FUN_08048e5c(1);
  _DAT_2000e55c = FUN_0803e584();
  FUN_08021268(0);
  FUN_080473d8(1,auStack_11,&uStack_12,&uStack_13);
  DAT_2000055b = param_2;
  return;
}
