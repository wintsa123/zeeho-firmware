// 功能：功能未能确认；写入全局状态 0x200057ed；可见更新备份索引状态。
// 名称：FUN_080264c4
// 地址：0x80264c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080264c4(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar4 = (undefined4 *)&DAT_200055f0;
  puVar5 = param_1 + 8;
  do {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *puVar4 = *param_1;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    puVar4 = puVar4 + 4;
    param_1 = param_1 + 4;
  } while (param_1 != puVar5);
  *puVar4 = *param_1;
  if (param_3 <= DAT_200057ed) {
    DAT_200057ed = 0;
    FUN_0802593c(0,3,uVar2,&DAT_200057ed,param_4);
  }
  DAT_200057ed = DAT_200057ed + 1;
  FUN_080240ac(2,3,param_2);
  FUN_080240ac(3,3,param_2);
  return 1;
}
