// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031148、FUN_00030f98，操作全局量 DAT_0003ea63、DAT_0003ea66，根据条件分支处理，包含循环遍历。
// 名称：FUN_000184a8
// 地址：0x184a8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_000184a8(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *local_28 [4];
  undefined *local_18;
  undefined4 uStack_14;

  local_28[0] = &DAT_0003ea63;
  local_28[1] = &DAT_0003ea66;
  local_28[2] = &DAT_0003ea6a;
  local_28[3] = &DAT_0003ea6e;
  local_18 = &DAT_0003ea71;
  uStack_14 = 0;
  iVar2 = FUN_00031148(param_1);
  if (3 < iVar2) {
    ppuVar3 = local_28;
    do {
      if (*ppuVar3 == (undefined *)0x0) {
        return false;
      }
      iVar2 = FUN_00030f98(*ppuVar3,param_1);
      ppuVar3 = ppuVar3 + 1;
    } while (iVar2 == 0);
    bVar1 = *param_1;
    iVar2 = FUN_00030f98(param_1 + bVar1 + 1,&DAT_00040403);
    if (iVar2 != 0) {
      iVar2 = FUN_00030f98(param_1 + bVar1 + 1 + param_1[bVar1 + 1] + 1,&DAT_0004c439);
      return iVar2 != 0;
    }
  }
  return false;
}
