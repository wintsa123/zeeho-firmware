// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02e066ba
// 地址：0x2e066ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e066ba(int param_1,int param_2)

{
  undefined2 uVar1;

  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    uVar1 = 2;
  }
  *(undefined2 *)(param_1 + 0x212) = uVar1;
  return 0;
}
