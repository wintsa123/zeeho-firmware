// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b55586，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b55594
// 地址：0x41b55594
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b55594(int *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  if (param_2 < 1) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_41b55586(param_2,0);
    iVar2 = *(int *)(iVar1 + 0xc);
    *param_1 = iVar1;
    *(int *)(iVar1 + 4) = param_2;
    puVar3 = (undefined1 *)(param_2 + iVar2 + iVar1);
    while (puVar3 != (undefined1 *)(iVar2 + iVar1)) {
      puVar3 = puVar3 + -1;
      *puVar3 = *param_3;
    }
  }
  return param_1;
}
