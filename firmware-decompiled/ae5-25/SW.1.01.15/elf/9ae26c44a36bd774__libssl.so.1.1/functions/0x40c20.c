// 功能：功能未能确认；函数体调用了 FUN_00042048。
// 名称：FUN_00040c20
// 地址：0x40c20
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00040c20(int param_1,int param_2)

{
  if (*(int *)(param_2 + 4) != 0) {
    FUN_00042048(param_1,0x32,0x238,0x6e,"ssl/statem/extensions_srvr.c",0x3ea);
    return 0;
  }
  if (*(int *)(param_1 + 0x44c) == 0) {
    return 1;
  }
  FUN_00042048(param_1,0x2f,0x238,0x6e,"ssl/statem/extensions_srvr.c",0x3f0);
  return 0;
}
