// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_414e29e8
// 地址：0x414e29e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414e29e8(byte *param_1,int param_2,void *param_3,size_t param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = param_2 - param_4;
  if (param_5 < 0) {
    if (iVar3 < 0) {
      return -1;
    }
    param_5 = iVar3;
  }
  if (param_5 <= param_2) {
    iVar4 = 0;
    iVar5 = 0;
    if (param_5 <= iVar3) {
      iVar3 = param_5;
    }
    pbVar1 = param_1 + iVar3 + param_4;
    pbVar2 = (byte *)((int)param_3 + param_4);
    while ((int)((int)param_3 + param_4) - (int)pbVar2 < (int)param_4) {
      pbVar2 = pbVar2 + -1;
      iVar5 = (uint)*pbVar2 + iVar5 * 2;
      pbVar1 = pbVar1 + -1;
      iVar4 = (uint)*pbVar1 + iVar4 * 2;
    }
    iVar4 = iVar4 - (uint)param_1[iVar3];
    pbVar2 = param_1 + iVar3;
    while (param_1 <= pbVar2) {
      iVar4 = iVar4 + (uint)*pbVar2;
      if ((iVar5 == iVar4) && (iVar3 = memcmp(param_3,pbVar2,param_4), iVar3 == 0)) {
        return (int)pbVar2 - (int)param_1;
      }
      if (param_4 - 1 < 0x20) {
        iVar4 = iVar4 - ((uint)(pbVar2 + -1)[param_4] << (param_4 - 1 & 0xff));
      }
      iVar4 = iVar4 << 1;
      pbVar2 = pbVar2 + -1;
    }
  }
  return -1;
}
