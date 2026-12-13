// 功能：功能未能确认；函数体调用了 FUN_00047400。
// 名称：xmlGetNsList
// 地址：0x4ad68
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetNsList(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (*(int *)(param_2 + 4) == 0x12)) {
    return 0;
  }
  uVar1 = FUN_00047400(param_2);
  return uVar1;
}
