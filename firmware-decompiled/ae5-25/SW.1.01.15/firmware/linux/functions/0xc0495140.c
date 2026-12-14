// 功能：动态分配 cdev 的释放回调：从 cdev->list 摘除所有分区项并清零，kfree 释放 cdev 对象，kobject_put 释放其 kobject
// 名称：cdev_dynamic_release
// 地址：0xc0495140
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdev_dynamic_release(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x2c);
  while (param_1 + 0x2c != iVar2) {
    piVar3 = *(int **)(param_1 + 0x2c);
    iVar2 = *piVar3;
    piVar1 = (int *)piVar3[1];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    piVar3[2] = 0;
    iVar2 = *(int *)(param_1 + 0x2c);
  }
  kfree();
  kobject_put(uVar4);
  return;
}
