// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c，使用字符串 "DNSNameToLowerCase: ERROR!! Malformed Domain …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003173c
// 地址：0x3173c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003173c(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;

  pbVar6 = param_1 + 0x100;
  while( true ) {
    bVar2 = *param_1;
    uVar1 = (uint)bVar2;
    if (uVar1 == 0) {
      *param_2 = bVar2;
      return 0;
    }
    if (pbVar6 <= param_1 + uVar1 + 1) break;
    *param_2 = bVar2;
    pbVar4 = param_1 + 1;
    pbVar5 = param_2 + 1;
    do {
      bVar2 = *pbVar4;
      if (bVar2 - 0x41 < 0x1a) {
        bVar2 = bVar2 + 0x20;
      }
      *pbVar5 = bVar2;
      iVar3 = (int)pbVar4 - (int)param_1;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (iVar3 < (int)uVar1);
    param_1 = param_1 + 1 + uVar1;
    param_2 = param_2 + 1 + uVar1;
  }
  FUN_0003cd9c(0,"DNSNameToLowerCase: ERROR!! Malformed Domain name",param_1 + uVar1 + 1,param_1,
               param_4);
  return 0xfffefffc;
}
