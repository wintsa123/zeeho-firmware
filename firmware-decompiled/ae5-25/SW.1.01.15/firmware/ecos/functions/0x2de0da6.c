// 功能：功能未能确认。
// 名称：FUN_ram_02de0da6
// 地址：0x2de0da6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de0da6(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x9e0) & 0x7fffffff) < 0x1e) {
    uVar1 = 0;
  }
  else if ((int)*(uint *)(param_1 + 0x9e0) < 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  *param_2 = uVar1;
  return;
}
