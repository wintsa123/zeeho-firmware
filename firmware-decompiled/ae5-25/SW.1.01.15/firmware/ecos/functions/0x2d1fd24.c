// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d73eb4，使用字符串 "audio/auddrv_audiocontrol_ecos.inc"，并访问全局量 PTR_FUN_ram_02d1f722_ram_02e7beb8。
// 名称：FUN_ram_02d1fd24
// 地址：0x2d1fd24
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1fd24(int *param_1)

{
  FUN_ram_02d73eb4("audio/auddrv_audiocontrol_ecos.inc",0x3ac,param_1,
                   "Linux -> eCOS IPC Arg is Null Ptr !\n");
  FUN_ram_02d73eb4("audio/auddrv_audiocontrol_ecos.inc",0x3ad,*param_1 - 1U < 0x1e,
                   "Linux -> eCOS IPC Audio Control is out of range.\n");
  (*(code *)(&PTR_FUN_ram_02d1f722_ram_02e7beb8)[*param_1])
            (param_1,(&PTR_FUN_ram_02d1f722_ram_02e7beb8)[*param_1]);
  return;
}
