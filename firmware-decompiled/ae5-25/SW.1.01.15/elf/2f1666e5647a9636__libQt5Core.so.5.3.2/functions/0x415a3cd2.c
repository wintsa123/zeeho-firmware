// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_415a3cd2
// 地址：0x415a3cd2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a3cd2(undefined2 *param_1)

{
  undefined2 *puVar1;

  if (param_1 == (undefined2 *)0x0) {
    puVar1 = operator_new(2);
    *puVar1 = 0;
  }
  else {
    puVar1 = operator_new(2);
    *puVar1 = *param_1;
  }
  return;
}
