// 功能：功能未能确认；可见返回表达式 iVar4 + 1。
// 名称：FUN_000202f8
// 地址：0x202f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000202f8(int *param_1,int *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (0 < *param_1) {
    iVar4 = 0;
    iVar5 = *param_2;
    do {
      pbVar2 = *(byte **)(iVar5 + 4);
      if ((pbVar2 != (byte *)0x0) &&
         (uVar3 = (uint)*pbVar2, pbVar1 = (byte *)*param_3,
         (&DAT_000842d0)[uVar3] == (&DAT_000842d0)[*(byte *)*param_3])) {
        do {
          if (uVar3 == 0) {
            return iVar4 + 1;
          }
          pbVar2 = pbVar2 + 1;
          uVar3 = (uint)*pbVar2;
          pbVar1 = pbVar1 + 1;
        } while ((&DAT_000842d0)[uVar3] == (&DAT_000842d0)[*pbVar1]);
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar4 != *param_1);
  }
  return 0;
}
