// 功能：功能未能确认；检查 *pbVar3 与掩码 0x80 按位与的结果是否为零。
// 名称：FUN_0002e5b4
// 地址：0x2e5b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0002e5b4(byte *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;

  iVar1 = *param_2;
  iVar2 = *param_4;
  pbVar3 = param_3;
  for (pbVar4 = param_1;
      (iVar5 = (int)pbVar4 - (int)param_1, pbVar3 < param_3 + iVar2 && (iVar5 + 5 < *param_2));
      pbVar4 = pbVar4 + 1) {
    if (param_1 + iVar1 <= pbVar4) break;
    if ((*pbVar3 & 0x80) != 0) {
      *param_2 = iVar5;
      *param_4 = (int)pbVar3 - (int)param_3;
      return -1;
    }
    *pbVar4 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  }
  *param_2 = iVar5;
  *param_4 = (int)pbVar3 - (int)param_3;
  return *param_2;
}
