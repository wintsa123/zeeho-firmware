// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：buildsoundeffecttrandata
// 地址：0x41416
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::buildsoundeffecttrandata(unsigned char*, unsigned char*, unsigned short) */

int __thiscall
MCUCOMModule::buildsoundeffecttrandata
          (MCUCOMModule *this,uchar *param_1,uchar *param_2,ushort param_3)

{
  uchar uVar1;
  uint __n;

  __n = (uint)param_3;
  param_1[4] = (uchar)param_3;
  *param_1 = '~';
  param_1[2] = 0xf0;
  param_1[1] = '\0';
  param_1[3] = '\0';
  memcpy(param_1 + 5,param_2,__n);
  uVar1 = checkSum(this,param_1 + 1,__n + 4);
  param_1[__n + 5] = uVar1;
  param_1[__n + 6] = 0xef;
  return __n + 7;
}
