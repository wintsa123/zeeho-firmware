// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9a8a2，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9a8ea
// 地址：0x41b9a8ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9a8ea(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar2 = param_2 + iVar3;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    iVar1 = iVar3 * 0x10;
    *(int *)(param_1 + 0x30) = iVar2;
    *(undefined4 *)(param_1 + 0x34) = 0;
    iVar3 = iVar3 + 1;
    FUN_41b9a8a2(param_1,*(int *)(param_1 + 0x38) + iVar1,param_3,iVar2,param_4);
    param_3 = extraout_r2;
  } while (iVar3 != 0x40);
  return;
}
