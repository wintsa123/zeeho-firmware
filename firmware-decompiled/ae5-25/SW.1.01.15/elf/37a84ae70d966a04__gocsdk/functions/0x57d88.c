// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xdc00 处的操作。
// 名称：FUN_00057d88
// 地址：0x57d88
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00057d88(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_2 == 0;
  if (bVar2) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0x20;
  }
  *(int *)(param_1 + 0xdc00) = param_2;
  if (bVar2) {
    param_2 = 6;
  }
  if (!bVar2) {
    param_2 = 0x10;
  }
  *(undefined4 *)(param_1 + 0xdc04) = uVar1;
  FUN_000636c4(*(undefined4 *)(param_1 + 0xdbe0),param_2);
  return;
}
