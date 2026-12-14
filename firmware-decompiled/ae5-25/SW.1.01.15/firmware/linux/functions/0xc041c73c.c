// 功能：AUDHW 音频硬件省电控制：参数 0/1 写 f080000c=0x80000/0x80008，其他参数打印并返回 1。
// 名称：psu_audio_audhw
// 地址：0xc041c73c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_audio_audhw(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f080000c = 0x80000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f080000c = 0x80008;
    return 0;
  }
  printk(&DAT_c074c9c8,"psu_audio_audhw",0x23,_DAT_f080000c,param_4);
  return 1;
}
