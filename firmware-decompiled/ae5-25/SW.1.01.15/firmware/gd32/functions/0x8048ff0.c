// 功能：功能未能确认；可见写备份寄存器；检查 param_1 == (undefined2 *)0x0。
// 名称：FUN_08048ff0
// 地址：0x8048ff0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048ff0(undefined2 *param_1)

{
  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  FUN_0803d048(0xf,*param_1);
  FUN_0803d048(0x10,param_1[1]);
  return;
}
