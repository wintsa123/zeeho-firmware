// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[drv_vin][%s:%d] ERROR invalid mode.(%d) "，返回处理结果。
// 名称：FUN_ram_02d20bce
// 地址：0x2d20bce
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20bce(undefined4 param_1)

{
  FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR invalid mode.(%d)\n","DRV_VIDEOIN_GetMirror",0x4fa,
                   param_1);
  return 0xffffffff;
}
