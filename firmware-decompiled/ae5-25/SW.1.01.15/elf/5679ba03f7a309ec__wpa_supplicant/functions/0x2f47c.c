// 功能：功能未能确认；可见返回表达式 uVar2 + 1。
// 名称：FUN_0002f47c
// 地址：0x2f47c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002f47c(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 4);
  uVar2 = 0;
  while (puVar3 != (undefined4 *)(param_1 + 4)) {
    puVar1 = puVar3 + 2;
    puVar3 = (undefined4 *)*puVar3;
    if (uVar2 < *puVar1) {
      uVar2 = *puVar1;
    }
  }
  return uVar2 + 1;
}
