// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_4158f5f0
// 地址：0x4158f5f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4158f5f0(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  byte *pbVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;

  psVar6 = (short *)*param_2;
  bVar3 = false;
  if ((char)psVar6[1] != '\0') {
    iVar4 = (int)*psVar6;
    puVar8 = (ushort *)((int *)*param_1 + 1);
    iVar10 = *(int *)*param_1;
    iVar5 = iVar4;
    if (iVar10 <= iVar4) {
      iVar5 = iVar10;
    }
    pbVar1 = (byte *)(psVar6 + 1);
    puVar2 = puVar8;
    do {
      puVar9 = puVar2;
      pbVar7 = pbVar1;
      if (puVar8 + iVar5 <= puVar9) {
        if (puVar9 == puVar8 + iVar5) {
          if (iVar10 < iVar4) {
            return true;
          }
          return false;
        }
        break;
      }
      pbVar1 = pbVar7 + 1;
      puVar2 = puVar9 + 1;
    } while ((ushort)*pbVar7 == *puVar9);
    bVar3 = *puVar9 < (ushort)*pbVar7;
  }
  return bVar3;
}
