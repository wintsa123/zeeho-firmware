// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_4202c70c
// 地址：0x4202c70c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c70c(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = *(undefined4 *)(*param_1 + 8);
  }
  return uVar1;
}
