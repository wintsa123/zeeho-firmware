// 功能：按目标地址选择闪存页，擦除成功后提交写入并返回整体结果。
// 名称：FUN_08024346
// 地址：0x8024346
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08024346(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_0803ce68(param_2);
  iVar1 = FUN_0803ce70();
  if (iVar1 == 0) {
    iVar1 = FUN_0803cebc(param_1,param_2,param_3);
  }
  return iVar1 == 0;
}
