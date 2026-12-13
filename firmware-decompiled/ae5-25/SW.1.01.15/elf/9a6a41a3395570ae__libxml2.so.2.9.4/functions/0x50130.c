// 功能：功能未能确认。
// 名称：xmlListFront
// 地址：0x50130
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlListFront(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
  }
  return uVar1;
}
