// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4191c07c
// 地址：0x4191c07c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191c07c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(0xc);
  *puVar1 = *param_2;
  FUN_4186dff2();
  puVar1[1] = param_2[1];
  FUN_4186dff2();
  uVar2 = param_2[2];
  *param_1 = puVar1;
  puVar1[2] = uVar2;
  return;
}
