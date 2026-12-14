// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020864、FUN_0001fe50、FUN_00009e34、FUN_00017fe4、FUN_00017f80，使用字符串 "/proc/%d/maps"，并访问全局量 DAT_0003d7a8，根据条件分支处理。
// 名称：FUN_000180bc
// 地址：0x180bc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000180bc(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_1028 [4100];
  undefined4 *local_24;

  puVar4 = &DAT_0003d7a8;
  local_24 = DAT_0003d7a8;
  uVar1 = FUN_00020864();
  FUN_0001fe50(auStack_1028,0x1001,"/proc/%d/maps",uVar1);
  puVar2 = (undefined4 *)FUN_00009e34(auStack_1028,0);
  if (puVar2 == (undefined4 *)0xffffffff) {
    uVar1 = 1;
    goto LAB_00018154;
  }
  iVar3 = FUN_00017fe4(param_1,"\nMAPPED_LIBRARIES:\n");
  if ((iVar3 != 0) && (param_1 != 0)) goto LAB_0001816a;
  iVar3 = 0;
  do {
    DAT_0003e428 = iVar3 + DAT_0003e428;
    if (((DAT_0003e428 == 0x10000) && (iVar3 = FUN_00017f80(param_1), iVar3 != 0)) && (param_1 != 0)
       ) goto LAB_0001816a;
    iVar3 = FUN_0000d314(puVar2,&DAT_0003e458 + DAT_0003e428,0x10000 - DAT_0003e428);
  } while (0 < iVar3);
  uVar1 = 0;
  while( true ) {
    FUN_0000d254(puVar2);
LAB_00018154:
    puVar2 = local_24;
    puVar4 = (undefined4 *)*puVar4;
    if (local_24 == puVar4) break;
    FUN_0000d1dc(uVar1);
LAB_0001816a:
    uVar1 = 1;
  }
  return;
}
