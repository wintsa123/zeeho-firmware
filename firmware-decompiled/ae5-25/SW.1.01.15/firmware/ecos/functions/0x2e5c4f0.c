// 功能：实现 default：处理相关业务逻辑；调用 FUN_ram_02e6869e，操作全局量 DAT_ram_02e7700c，返回处理结果。
// 名称：default
// 地址：0x2e5c4f0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 switchD_ram:02e5c4a6::default(undefined4 param_1)

{
  FUN_ram_02e6869e(s___s__s_w__ram_02e85c6c,&DAT_ram_02e7700c,s_DSP_SetBarrierPtr_ram_02ebb948);
  FUN_ram_02e6869e(s_wrong_media_id__d_ram_02ebb6a8,param_1);
  return 8;
}
