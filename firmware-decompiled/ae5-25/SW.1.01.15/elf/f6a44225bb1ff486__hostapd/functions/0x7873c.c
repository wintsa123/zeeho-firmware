// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_0007873c
// 地址：0x7873c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007873c(byte *param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint param3;
  byte *param0;
  byte *pbVar3;
  byte *pbVar4;

  param0 = param_1;
  pbVar3 = param_3;
LAB_00078754:
  do {
    while( true ) {
      if ((param_3 + param_4 == pbVar3) || (param_1 + param_2 <= param0 + 4)) {
        *param0 = 0;
        return;
      }
      pbVar4 = pbVar3 + 1;
      bVar2 = *pbVar3;
      param3 = (uint)bVar2;
      pbVar3 = pbVar4;
      if (param3 != 0xd) break;
      *param0 = 0x5c;
      param0[1] = 0x72;
LAB_000787b8:
      param0 = param0 + 2;
    }
    if (param3 < 0xe) {
      if (param3 == 9) {
        bVar2 = 0x74;
        *param0 = 0x5c;
      }
      else {
        if (param3 != 10) {
LAB_00078778:
          if (param3 - 0x20 < 0x5f) {
            *param0 = bVar2;
            param0 = param0 + 1;
          }
          else {
            iVar1 = snprintf((char *)param0,(int)(param_1 + param_2) - (int)param0,"\\u%04x",param3)
            ;
            param0 = param0 + iVar1;
          }
          goto LAB_00078754;
        }
        bVar2 = 0x6e;
        *param0 = 0x5c;
      }
      param0[1] = bVar2;
      goto LAB_000787b8;
    }
    if (param3 == 0x22) {
      *param0 = 0x5c;
    }
    else {
      if (param3 != 0x5c) goto LAB_00078778;
      *param0 = bVar2;
    }
    param0[1] = bVar2;
    param0 = param0 + 2;
  } while( true );
}
