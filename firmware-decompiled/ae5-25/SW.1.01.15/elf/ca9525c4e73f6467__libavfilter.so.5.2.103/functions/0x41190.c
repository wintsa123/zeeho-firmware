// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、av_get_pix_fmt_name、av_bprintf、av_get_channel_layout_string、av_get_sample_fmt_name，使用字符串 "[%dx%d %d:%d %s]"，并访问全局量 DAT_00083264，根据条件分支处理。
// 名称：FUN_00041190
// 地址：0x41190
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00041190(void *param_1,int param_2)

{
  void *pvVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 auStack_458 [64];
  undefined1 auStack_418 [1024];

  pvVar1 = memset(auStack_418,0,0x400);
  if (param_1 == (void *)0x0) {
    param_1 = pvVar1;
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    puVar2 = (undefined *)av_get_pix_fmt_name(*(undefined4 *)(param_2 + 0x34));
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_00083264;
    }
    av_bprintf(param_1,"[%dx%d %d:%d %s]",*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
               *(undefined4 *)(param_2 + 0x20),puVar2);
    return *(undefined4 *)((int)param_1 + 4);
  }
  if (*(int *)(param_2 + 0x10) != 1) {
    av_bprintf(param_1,&DAT_00083264);
    return *(undefined4 *)((int)param_1 + 4);
  }
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  av_get_channel_layout_string(auStack_458,0x40,*(undefined4 *)(param_2 + 0x94));
  puVar2 = (undefined *)av_get_sample_fmt_name(*(undefined4 *)(param_2 + 0x34));
  if (puVar2 == (undefined *)0x0) {
    puVar2 = &DAT_00083264;
  }
  av_bprintf(param_1,"[%dHz %s:%s]",*(undefined4 *)(param_2 + 0x30),puVar2,auStack_458,uVar3);
  return *(undefined4 *)((int)param_1 + 4);
}
