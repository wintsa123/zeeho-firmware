// 功能：功能未能确认；可见对 ida_simple_remove、kfree 的调用。
// 名称：gpiodevice_release
// 地址：0xc0545f88
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiodevice_release(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x4c);
  iVar1 = puVar3[0x67];
  piVar2 = (int *)puVar3[0x68];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  puVar3[0x67] = 0x100;
  puVar3[0x68] = 0x200;
  ida_simple_remove(0xc0848114,*puVar3);
  kfree(puVar3[0x65]);
  kfree(puVar3[0x62]);
  kfree(puVar3);
  return;
}
