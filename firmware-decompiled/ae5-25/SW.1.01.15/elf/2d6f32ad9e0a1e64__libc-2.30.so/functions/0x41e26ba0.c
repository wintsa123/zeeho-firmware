// 功能：实现 passwd2des：处理相关业务逻辑；调用 des_setparity，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：passwd2des
// 地址：0x41e26ba0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void passwd2des(char *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;

  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  cVar3 = *param_1;
  if (cVar3 != '\0') {
    bVar2 = 0;
    pbVar1 = param_2;
    while( true ) {
      *pbVar1 = bVar2 ^ cVar3 << 1;
      param_1 = param_1 + 1;
      cVar3 = *param_1;
      if (pbVar1 + (1 - (int)param_2) == (byte *)0x8 || cVar3 == '\0') break;
      pbVar1 = pbVar1 + 1;
      bVar2 = *pbVar1;
    }
  }
  des_setparity((char *)param_2);
  return;
}
