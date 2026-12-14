// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415160fc、FUN_41517780、FUN_414d7bbc，操作全局量 DAT_4164bf00，根据条件分支处理，包含循环遍历。
// 名称：FUN_41517050
// 地址：0x41517050
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41517050(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  int iStack_20;

  iVar2 = 0;
  puVar1 = &DAT_4164bf00;
  *param_1 = QHashData::shared_null;
  puStack_28 = param_1;
  uStack_24 = param_2;
  iStack_20 = param_3;
  do {
    if (*(int *)(puVar1 + 2) == param_3) {
      FUN_415160fc(&puStack_28,*puVar1);
      FUN_41517780(&uStack_24,param_1,&puStack_28);
      FUN_414d7bbc(&puStack_28);
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 4;
  } while (iVar2 != 0x27);
  return param_1;
}
