// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strspn、av_stristart、strchr、av_parse_time，使用字符串 "\t\r "，并访问全局量 DAT_000c76c0，根据条件分支处理。
// 名称：FUN_0008c174
// 地址：0x8c174
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008c174(byte *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint __c;
  byte *local_12c;
  byte local_128 [260];

  local_12c = param_1;
  sVar2 = strspn((char *)param_1," \t\r\n");
  local_12c = param_1 + sVar2;
  iVar3 = av_stristart(local_12c,&DAT_000c76c0,&local_12c);
  if (iVar3 != 0) {
    *param_2 = 0;
    param_2[1] = 0x80000000;
    *param_3 = 0;
    param_3[1] = 0x80000000;
    if (*local_12c == 0x2f) {
      local_12c = local_12c + 1;
    }
    pbVar6 = local_12c;
    sVar2 = strspn((char *)local_12c," \t\r\n");
    pbVar6 = pbVar6 + sVar2;
    pbVar7 = local_128;
    while( true ) {
      pbVar5 = pbVar6 + 1;
      bVar1 = *pbVar6;
      pcVar4 = strchr("-",(uint)bVar1);
      if (pcVar4 != (char *)0x0 || bVar1 == 0) break;
      pbVar6 = pbVar5;
      if ((int)pbVar7 - (int)local_128 < 0xff) {
        *pbVar7 = bVar1;
        pbVar7 = pbVar7 + 1;
      }
    }
    *pbVar7 = 0;
    local_12c = pbVar6;
    av_parse_time(param_2,local_128,1);
    if (*local_12c == 0x2d) {
      pbVar6 = local_12c + 1;
      if (local_12c[1] == 0x2f) {
        pbVar6 = local_12c + 2;
      }
      local_12c = pbVar6;
      pbVar6 = local_12c;
      sVar2 = strspn((char *)local_12c," \t\r\n");
      pbVar6 = pbVar6 + sVar2;
      pbVar7 = local_128;
      while( true ) {
        pbVar5 = pbVar6 + 1;
        bVar1 = *pbVar6;
        __c = (uint)bVar1;
        pcVar4 = strchr("-",__c);
        if (__c == 0 || pcVar4 != (char *)0x0) break;
        pbVar6 = pbVar5;
        if ((int)pbVar7 - (int)local_128 < 0xff) {
          *pbVar7 = bVar1;
          pbVar7 = pbVar7 + 1;
        }
      }
      *pbVar7 = __c != 0 && pcVar4 == (char *)0x0;
      local_12c = pbVar6;
      av_parse_time(param_3,local_128,1);
      return;
    }
  }
  return;
}
