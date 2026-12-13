// 功能：功能未能确认；函数体调用了 FUN_0054630c、FUN_00546786。
// 名称：FUN_0054682c
// 地址：0x54682c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0054682c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0054630c(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00546786(iVar1,param_2);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
