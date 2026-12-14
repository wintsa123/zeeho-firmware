// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000110aa、FUN_0000a172、FUN_00011170、FUN_0000a2b6、FUN_00011184，操作全局量 DAT_000349b0、DAT_0003da90，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001125c
// 地址：0x1125c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0001125c(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  if (((param_2 & 3) != 0) &&
     (param_1 = FUN_000110aa(param_1,*(undefined4 *)(&DAT_000349b0 + ((param_2 & 3) - 1) * 4),0),
     param_1 == 0)) {
    return 0;
  }
  iVar4 = (int)param_2 >> 2;
  if (iVar4 != 0) {
    puVar1 = DAT_0003da90;
    iVar3 = param_1;
    if (DAT_0003da90 == (undefined4 *)0x0) {
      FUN_0000a172(&DAT_0003e4e8);
      puVar1 = DAT_0003da90;
      if (DAT_0003da90 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)FUN_00011170(0x271);
        if (puVar1 == (undefined4 *)0x0) {
          DAT_0003da90 = puVar1;
          return 0;
        }
        DAT_0003da90 = puVar1;
        *puVar1 = 0;
      }
      FUN_0000a2b6(&DAT_0003e4e8);
    }
    while( true ) {
      param_1 = iVar3;
      if (iVar4 << 0x1f < 0) {
        param_1 = FUN_00011184(iVar3,puVar1);
        if (param_1 == 0) {
          return 0;
        }
        FUN_00011004(iVar3);
      }
      iVar4 = iVar4 >> 1;
      if (iVar4 == 0) break;
      puVar2 = (undefined4 *)*puVar1;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0000a172(&DAT_0003e4e8);
        puVar2 = (undefined4 *)*puVar1;
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)FUN_00011184(puVar1,puVar1);
          *puVar1 = puVar2;
          if (puVar2 == (undefined4 *)0x0) {
            return 0;
          }
          *puVar2 = 0;
        }
        FUN_0000a2b6(&DAT_0003e4e8);
      }
      puVar1 = puVar2;
      iVar3 = param_1;
    }
  }
  return param_1;
}
