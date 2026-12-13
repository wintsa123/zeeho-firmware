// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00016b98
// 地址：0x16b98
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int FUN_00016b98(undefined4 *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  iVar4 = param_1[3];
  if (param_1[2] == 0 && iVar4 == 0) {
    return 0x1505;
  }
  uVar3 = 0;
  iVar1 = 0x1505;
  pbVar2 = (byte *)*param_1;
  do {
    uVar3 = uVar3 + 1;
    bVar5 = iVar4 == 0;
    if (iVar4 == 0) {
      bVar5 = (uint)param_1[2] <= uVar3;
    }
    iVar1 = (uint)*pbVar2 + iVar1 * 0x21;
    pbVar2 = pbVar2 + 1;
  } while (!bVar5);
  return iVar1;
}
