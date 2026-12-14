// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_41b0c5ee
// 地址：0x41b0c5ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0c5ee(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar1 = *(undefined4 **)**(undefined4 **)*param_1;
  puVar2 = *(undefined4 **)*puVar1;
  puVar3 = *(undefined4 **)*puVar2;
  puVar4 = *(undefined4 **)*puVar3;
  return *(int *)(*(int *)param_1[1] + 4) +
         *(int *)(**(int **)*puVar4 + 4) + *(int *)(*(int *)puVar4[1] + 4) +
         *(int *)(*(int *)puVar3[1] + 4) + *(int *)(*(int *)puVar2[1] + 4) +
         *(int *)(*(int *)puVar1[1] + 4) + *(int *)(*(int *)(*(undefined4 **)*param_1)[1] + 4) + 6;
}
