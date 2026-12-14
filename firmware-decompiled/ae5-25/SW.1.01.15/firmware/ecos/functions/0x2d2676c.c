// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "ERR PSU_MEDIA : %s(%d) clken[2]=%x "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d2676c
// 地址：0x2d2676c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2676c(undefined4 param_1,int param_2)

{
  int unaff_gp;

  FUN_ram_02e6869e("ERR PSU_MEDIA : %s(%d) clken[2]=%x\n","psu_media_imgdec_q",0xa0,
                   *(undefined4 *)(param_2 + 0xc));
  FUN_ram_02e6869e("ERR PSU_MEDIA : %s(%d) clken[3]=%x\n","psu_media_imgdec_q",0xa1,
                   *(undefined4 *)(*(int *)(unaff_gp + -0x20458) + 0x10));
  FUN_ram_02e6869e("ERR PSU_MEDIA : %s(%d) PD_GRP[7]=%x\n","psu_media_imgdec_q",0xa2,
                   *(undefined4 *)(*(int *)(unaff_gp + -0x20464) + 0x1c));
  return 1;
}
