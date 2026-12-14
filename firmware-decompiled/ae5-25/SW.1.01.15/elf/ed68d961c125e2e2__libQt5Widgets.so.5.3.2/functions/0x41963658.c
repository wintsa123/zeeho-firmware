// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41963658
// 地址：0x41963658
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963658(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 + 0xc) == 0) {
    puVar1 = operator_new__(0x20);
    puVar2 = puVar1;
    do {
      *puVar2 = 0xbf800000;
      puVar3 = puVar2 + 2;
      puVar2[1] = 0xbf800000;
      puVar2 = puVar3;
    } while (puVar1 + 8 != puVar3);
    *(undefined4 **)(param_1 + 0xc) = puVar1;
  }
  return;
}
