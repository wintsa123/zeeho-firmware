// 功能：功能未能确认；可见对 strspn、strchr 的调用。
// 名称：FUN_0008bbc0
// 地址：0x8bbc0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008bbc0(byte *param_1,int param_2,char *param_3,undefined4 *param_4)

{
  byte bVar1;
  size_t sVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;

  pcVar3 = (char *)*param_4;
  sVar2 = strspn(pcVar3," \t\r\n");
  pbVar4 = (byte *)(pcVar3 + sVar2);
  pbVar6 = param_1;
  while( true ) {
    bVar1 = *pbVar4;
    pbVar5 = pbVar4 + 1;
    pcVar3 = strchr(param_3,(uint)bVar1);
    if (pcVar3 != (char *)0x0 || bVar1 == 0) break;
    pbVar4 = pbVar5;
    if ((int)pbVar6 - (int)param_1 < param_2 + -1) {
      *pbVar6 = bVar1;
      pbVar6 = pbVar6 + 1;
    }
  }
  if (0 < param_2) {
    *pbVar6 = 0;
  }
  *param_4 = pbVar4;
  return;
}
