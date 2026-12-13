// 功能：功能未能确认；可见对 FT_Request_Metrics 的调用。
// 名称：FUN_0002a898
// 地址：0x2a898
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a898(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002a86c(*param_1);
  FT_Request_Metrics(*param_1,param_2);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 4))(param_1[10],param_1[4],param_1[5],0,0);
  }
  return 0;
}
