// 功能：功能未能确认；检查条件 param_1 < 5。
// 名称：FUN_0006fe00
// 地址：0x6fe00
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_0006fe00(uint param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1 < 5) {
    uVar2 = *(uint *)(&DAT_00097038 + param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  uVar1 = FUN_00070f74();
  return (uVar1 & uVar2) != 0;
}
