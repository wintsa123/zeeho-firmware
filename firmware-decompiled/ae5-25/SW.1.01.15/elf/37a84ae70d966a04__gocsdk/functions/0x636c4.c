// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000636c4
// 地址：0x636c4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000636c4(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    *(uint *)(*(int *)(param_1 + 0xc) + 0x24) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
