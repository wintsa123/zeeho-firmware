// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4e70，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b6d826
// 地址：0x41b6d826
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b6d826(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;

  puVar3 = (undefined2 *)
           (*(int *)(param_3 + 0x4c) + *(int *)(param_3 + 0x68) * param_4 + param_5 * 2);
  for (iVar2 = 0; iVar2 < param_6; iVar2 = iVar2 + 1) {
    uVar1 = FUN_41af4e70(*puVar3);
    *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}
