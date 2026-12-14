// 功能：把 Unix 时间转换为 FAT 日期/时间字段：time64_to_tm 分解年月日时分秒，按 FAT 位域打包并处理 1980 年边界。
// 名称：fat_time_unix2fat
// 地址：0xc04db9f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fat_time_unix2fat(int param_1,int *param_2,ushort *param_3,ushort *param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  ushort uStack_2c;
  short sStack_28;
  int iStack_24;

  if ((*(byte *)(param_1 + 0x79) & 8) == 0) {
    iVar2 = -0x3c;
    iVar1 = _DAT_c083fe00;
  }
  else {
    iVar2 = 0x3c;
    iVar1 = *(int *)(param_1 + 0x68);
  }
  time64_to_tm(*param_2,*param_2 >> 0x1f,iVar2 * iVar1,&iStack_38);
  if (iStack_24 < 0x50) {
    cVar3 = '\0';
    *param_3 = 0;
    *param_4 = 0x21;
    if (param_5 == (char *)0x0) {
      return;
    }
  }
  else {
    if (0xcf < iStack_24) {
      *param_3 = 0xbf7d;
      *param_4 = 0xff9f;
      if (param_5 == (char *)0x0) {
        return;
      }
      *param_5 = -0x39;
      return;
    }
    *param_3 = (ushort)(iStack_34 << 5) | (ushort)(iStack_30 << 0xb) | (ushort)(iStack_38 >> 1);
    *param_4 = (sStack_28 + 1) * 0x20 | ((short)iStack_24 + -0x50) * 0x200 | uStack_2c;
    if (param_5 == (char *)0x0) {
      return;
    }
    cVar3 = (char)(param_2[1] / 10000000) + ((byte)*param_2 & 1) * 'd';
  }
  *param_5 = cVar3;
  return;
}
