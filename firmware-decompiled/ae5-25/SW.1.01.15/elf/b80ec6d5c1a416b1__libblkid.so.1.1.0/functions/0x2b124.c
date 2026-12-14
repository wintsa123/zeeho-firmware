// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、__ctype_get_mb_cur_max、mbrtowc、sprintf、memcpy，使用字符串 "\\x%02x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b124
// 地址：0x2b124
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

byte * FUN_0002b124(byte *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte *param0;
  size_t sVar2;
  ushort **ppuVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  wchar_t local_34;
  mbstate_t local_30;

  if (param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  sVar2 = strlen((char *)param_1);
  local_30.__count = 0;
  local_30.__value.__wch = 0;
  if (sVar2 == 0 || param_3 == (byte *)0x0) {
    return (byte *)0x0;
  }
  *param_2 = 0;
  bVar1 = *param_1;
  param0 = param_3;
  while (bVar1 != 0) {
    sVar2 = __ctype_get_mb_cur_max();
    sVar2 = mbrtowc(&local_34,(char *)param_1,sVar2,&local_30);
    if (sVar2 == 0) break;
    if (sVar2 < 0xfffffffe) {
      if ((*param_1 == 0x5c) && (param_1[1] == 0x78)) {
        sprintf((char *)param0,"\\x%02x",0x5c);
        pbVar6 = param0 + 4;
        pbVar5 = param_1 + sVar2;
        *param_2 = *param_2 + 4;
      }
      else {
        pbVar5 = param_1 + sVar2;
        memcpy(param0,param_1,sVar2);
        iVar4 = wcwidth(local_34);
        pbVar6 = param0 + sVar2;
        *param_2 = *param_2 + iVar4;
      }
    }
    else {
      ppuVar3 = __ctype_b_loc();
      if ((int)((uint)(*ppuVar3)[*param_1] << 0x11) < 0) {
        *param_2 = *param_2 + 1;
        pbVar5 = param_1 + 1;
        pbVar6 = param0 + 1;
        *param0 = *param_1;
      }
      else {
        sprintf((char *)param0,"\\x%02x",(uint)*param_1);
        pbVar6 = param0 + 4;
        pbVar5 = param_1 + 1;
        *param_2 = *param_2 + 4;
      }
    }
    param_1 = pbVar5;
    param0 = pbVar6;
    bVar1 = *pbVar5;
  }
  *param0 = 0;
  return param_3;
}
