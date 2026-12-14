// 功能：组装十字节音效更新信息帧，四字节数值按高字节在前写入偏移 4 至 7，附加校验和尾标记后返回 10。
// 名称：buildsoundeffectupdateinfo
// 地址：0x413e2
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::buildsoundeffectupdateinfo(unsigned char*, unsigned int) */

undefined4 __thiscall
MCUCOMModule::buildsoundeffectupdateinfo(MCUCOMModule *this,uchar *param_1,uint param_2)

{
  uchar uVar1;

  *param_1 = '~';
  param_1[7] = (uchar)param_2;
  param_1[1] = '\b';
  param_1[2] = 0xfd;
  param_1[3] = '\0';
  param_1[4] = (uchar)(param_2 >> 0x18);
  param_1[5] = (uchar)(param_2 >> 0x10);
  param_1[6] = (uchar)(param_2 >> 8);
  uVar1 = checkSum(this,param_1 + 1,7);
  param_1[9] = 0xef;
  param_1[8] = uVar1;
  return 10;
}
