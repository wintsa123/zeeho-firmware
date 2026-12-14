// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/extensions_srvr.c"，根据条件分支处理，读写参数对象字段。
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
