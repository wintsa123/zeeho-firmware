// 功能：处理光盘音频相关 ioctl：按 CDROM 音频命令（暂停、恢复、播放曲目、停止等）读取 TOC、计算曲目地址并构造对应 CDB，通过 sr_do_ioctl 或 sr_fake_playtrkind 执行。
// 名称：sr_audio_ioctl
// 地址：0xc05a47e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sr_audio_ioctl(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_28;
  undefined4 uStack_20;

  if (param_2 == 0x5305) {
    sr_read_tochdr(param_1,param_3);
    return;
  }
  if (param_2 == 0x5306) {
    sr_read_tocentry(param_1,param_3);
    return;
  }
  if (param_2 == 0x5304) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    __memzero(auStack_44,0x2c);
    uStack_3f = param_3[1];
    uStack_3d = param_3[2];
    uStack_3c = param_3[3];
    uStack_40 = *param_3;
    uStack_20 = 3000;
    auStack_44[0] = 0x48;
    uStack_28 = 3;
    iVar1 = sr_do_ioctl(uVar2,auStack_44);
    if (iVar1 == -0x5f) {
      sr_fake_playtrkind(param_1,param_3);
    }
  }
  return;
}
