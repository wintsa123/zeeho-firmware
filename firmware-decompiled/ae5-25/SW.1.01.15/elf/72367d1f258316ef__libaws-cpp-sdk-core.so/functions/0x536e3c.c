// 功能：功能未能确认；函数体调用了 FUN_004acf80。
// 名称：FUN_00536e3c
// 地址：0x536e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00536e3c(int param_1,char param_2)

{
  int iVar1;
  undefined1 uVar2;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0xc7c) != 4)) || (param_2 != '\x17')) ||
     ((*(int *)(param_1 + 0x68) != 0 || (iVar1 = FUN_004acf80(param_1), iVar1 == 0x14)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
