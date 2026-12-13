// 功能：功能未能确认；函数体调用了 FUN_00026f54。
// 名称：FUN_00026fbe
// 地址：0x26fbe
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00026fbe(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_00026f54(param_2,param_3);
    param_2 = param_2 + 8;
  }
  return;
}
