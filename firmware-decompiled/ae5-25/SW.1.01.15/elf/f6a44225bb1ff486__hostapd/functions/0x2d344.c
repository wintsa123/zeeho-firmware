// 功能：功能未能确认；函数体调用了 FUN_00029a30。
// 名称：FUN_0002d344
// 地址：0x2d344
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d344(int *param_1)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    for (piVar1 = (int *)*param_1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      FUN_00029a30(param_1,piVar1);
    }
  }
  return;
}
