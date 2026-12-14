// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d73eb4、FUN_ram_02d1fd24，使用字符串 "audio/auddrv_ecos.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d1fd76
// 地址：0x2d1fd76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1fd76(uint *param_1)

{
  FUN_ram_02d73eb4("audio/auddrv_ecos.c",0x2a,param_1,"Linux -> eCOS IPC Arg is Null Ptr !\n");
  if (*param_1 < 0x20) {
    FUN_ram_02d1fd24(param_1);
  }
  return 0;
}
