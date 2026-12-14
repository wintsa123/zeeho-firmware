// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008549c、FUN_000204c8、FUN_000252ba、FUN_00085478、FUN_00025314，使用字符串 "EAP-SAKE: No key of correct length configured"，并访问全局量 LAB_0006df2a，根据条件分支处理。
// 名称：FUN_0006df0e
// 地址：0x6df0e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006df0e(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  puVar1 = (undefined4 *)FUN_0008549c(param_1,&local_1c);
  if ((puVar1 == (undefined4 *)0x0) || (local_1c != 0x20)) {
    FUN_000204c8(3,"EAP-SAKE: No key of correct length configured");
LAB_0006df2a:
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)FUN_000252ba(0xfc);
    if (puVar6 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar6 = 0;
    iVar2 = FUN_00085478(param_1,&local_20);
    if (iVar2 != 0) {
      iVar2 = FUN_00025314(iVar2,local_20);
      puVar6[0x3b] = iVar2;
      if (iVar2 == 0) {
        FUN_0006deee(param_1,puVar6);
        goto LAB_0006df2a;
      }
      puVar6[0x3c] = local_20;
    }
    puVar5 = puVar1;
    puVar3 = puVar6;
    do {
      puVar4 = puVar5;
      puVar3 = puVar3 + 1;
      puVar5 = puVar4 + 1;
      *puVar3 = *puVar4;
    } while (puVar5 != puVar1 + 4);
    puVar1 = puVar6 + 5;
    do {
      puVar3 = puVar5 + 1;
      *puVar1 = *puVar5;
      puVar1 = puVar1 + 1;
      puVar5 = puVar3;
    } while (puVar3 != puVar4 + 5);
  }
  return puVar6;
}
