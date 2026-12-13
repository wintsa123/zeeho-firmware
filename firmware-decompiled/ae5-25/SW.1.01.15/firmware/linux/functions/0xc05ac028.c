// 功能：功能未能确认；可见函数指针操作。
// 名称：blktrans_notify_remove
// 地址：0xc05ac028
// 组件：Linux
// 反编译器：Ghidra 12.2

void blktrans_notify_remove(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = DAT_c0822ea8;
  if ((undefined4 **)DAT_c0822ea8 != &DAT_c0822ea8) {
    do {
      puVar2 = (undefined4 *)puVar3[-2];
      puVar1 = (undefined4 *)*puVar2;
      while (puVar3 + -2 != puVar2) {
        if (puVar2[2] == param_1) {
          (*(code *)puVar3[-3])();
        }
        puVar2 = puVar1;
        puVar1 = (undefined4 *)*puVar1;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c0822ea8);
  }
  return;
}
