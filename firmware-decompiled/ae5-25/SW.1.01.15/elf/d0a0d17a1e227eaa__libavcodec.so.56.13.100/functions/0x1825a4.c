// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00182394，读写参数对象字段。
// 名称：FUN_001825a4
// 地址：0x1825a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001825a4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_2 + param_3 * 8;
  FUN_00182394();
  FUN_00182394(param_1 + 0x10,param_2 + 0x10,param_3);
  FUN_00182394(param_1 + 0x100,iVar1,param_3);
  FUN_00182394(param_1 + 0x110,iVar1 + 0x10,param_3,param_4);
  return;
}
