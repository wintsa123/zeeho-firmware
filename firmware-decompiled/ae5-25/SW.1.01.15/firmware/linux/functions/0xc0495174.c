// 功能：功能未能确认；可见对 kobject_put 的调用。
// 名称：cdev_default_release
// 地址：0xc0495174
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdev_default_release(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  uVar1 = *(undefined4 *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x2c);
  while (param_1 + 0x2c != iVar3) {
    piVar4 = *(int **)(param_1 + 0x2c);
    iVar3 = *piVar4;
    piVar2 = (int *)piVar4[1];
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    *piVar4 = (int)piVar4;
    piVar4[1] = (int)piVar4;
    piVar4[2] = 0;
    iVar3 = *(int *)(param_1 + 0x2c);
  }
  kobject_put(uVar1);
  return;
}
