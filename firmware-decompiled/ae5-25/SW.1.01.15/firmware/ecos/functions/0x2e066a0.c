// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02e066a0
// 地址：0x2e066a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e066a0(int param_1,int param_2)

{
  undefined2 uVar1;

  if (param_2 == 0) {
    uVar1 = 8;
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    uVar1 = 0x10;
  }
  *(undefined2 *)(param_1 + 0x21e) = uVar1;
  return 0;
}
