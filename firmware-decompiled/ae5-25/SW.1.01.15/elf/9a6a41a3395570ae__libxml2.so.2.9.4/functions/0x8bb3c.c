// 功能：功能未能确认；函数体调用了 FUN_0008baf0、FUN_0008a670。
// 名称：FUN_0008bb3c
// 地址：0x8bb3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008bb3c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_0008baf0();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  FUN_0008a670(iVar1,param_2,param_3);
  return 0;
}
