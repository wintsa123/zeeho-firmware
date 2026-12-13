// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0002fad8
// 地址：0x2fad8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002fad8(int param_1,int param_2)

{
  undefined4 *puVar1;

  if (param_1 != 0) {
    for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)(param_1 + 4);
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[2] == param_2) {
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}
