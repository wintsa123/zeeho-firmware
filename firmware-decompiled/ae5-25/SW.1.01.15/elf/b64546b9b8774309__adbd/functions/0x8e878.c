// 功能：功能未能确认；函数体调用了 FUN_0002a054。
// 名称：FUN_0008e878
// 地址：0x8e878
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008e878(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_c;

  if (param_1 != (undefined4 *)0x0) {
    local_c = (undefined4 *)*param_1;
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*local_c;
      (*(code *)local_c[4])(local_c[1]);
      FUN_0002a054(local_c);
      local_c = puVar1;
    }
    *param_1 = 0;
  }
  return;
}
