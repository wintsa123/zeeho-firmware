// 功能：功能未能确认；检查条件 *param_1 < 0x20。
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
