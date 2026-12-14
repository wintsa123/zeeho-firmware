// 功能：实现 write：设置、写入或发送数据；调用 SpRiscSound::write、audioPrint、exit、AudioSleep、memcpy，使用字符串 "<4>[%s %s %s %d] BUG:"，根据条件分支处理，包含循环遍历。
// 名称：write
// 地址：0x26384
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::write(unsigned char*, unsigned int) */

uint __thiscall SpRiscSound::write(SpRiscSound *this,uchar *param_1,uint param_2)

{
  uint uVar1;

  if (*(uint *)(this + 0x10) < param_2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpRiscSound.cpp","write",0xe4,
               "size <= outShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  while (uVar1 = (**(code **)(*(int *)this + 0x1c))(this), uVar1 < param_2) {
    AudioSleep(10);
  }
  memcpy(*(void **)(this + 0x14),param_1,param_2);
  AUDIF_SoundEffectCmd(0xb,*(void **)(this + 0x18),(void *)param_2);
  return param_2;
}
