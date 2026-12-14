// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3be26，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dce738
// 地址：0x2dce738
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dce738(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 local_24;

  local_24 = 0;
  if ((((param_1 == 0) || (param_2 == (undefined1 *)0x0)) || (param_3 == (undefined1 *)0x0)) ||
     (1 < *(uint *)(param_1 + 4))) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_GetLuma",0x510,
                     "invalid param: contrast or brightness is null.\n");
    return 3;
  }
  FUN_ram_02e3be26(&local_24);
  *param_2 = local_24._1_1_;
  *param_3 = local_24._2_1_;
  return 0;
}
