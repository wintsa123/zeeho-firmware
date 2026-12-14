// 功能：输出 blkg 的 rwstat 汇总统计，转调 __blkg_prfill_rwstat 使用 policy 的 stat 名称格式化。
// 名称：blkg_prfill_rwstat
// 地址：0xc0529dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkg_prfill_rwstat(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_98 [32];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_38 [5];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  puVar3 = auStack_38;
  puVar4 = (undefined4 *)(param_3 + param_2 + -8);
  do {
    HintPreloadData(puVar3);
    puVar1 = puVar4 + 2;
    uVar5 = puVar4[3];
    do {
      ExclusiveAccess(puVar3);
      bVar2 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar2);
    *puVar3 = *puVar1;
    puVar3[1] = uVar5;
    puVar3 = puVar3 + 2;
    puVar4 = puVar1;
  } while (puVar1 != (undefined4 *)(param_3 + param_2 + 0x18));
  uStack_78 = auStack_38[0];
  uStack_74 = auStack_38[1];
  uStack_70 = auStack_38[2];
  uStack_6c = auStack_38[3];
  uStack_68 = auStack_38[4];
  uStack_64 = uStack_24;
  uStack_60 = uStack_20;
  uStack_5c = uStack_1c;
  __blkg_prfill_rwstat(param_1,param_2,auStack_98);
  return;
}
