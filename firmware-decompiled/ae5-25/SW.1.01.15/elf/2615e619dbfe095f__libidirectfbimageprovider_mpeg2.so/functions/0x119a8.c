// 功能：功能未能确认；通过 param_3 + 0x28 处的函数指针间接调用。
// 名称：FUN_000119a8
// 地址：0x119a8
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000119a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_14;

  (**(code **)(param_3 + 0x28))(param_3,1);
  iVar1 = (**(code **)(param_3 + 0x30))(param_3,param_2,param_1,&local_14);
  if (iVar1 == 0) {
    return local_14;
  }
  return 0;
}
