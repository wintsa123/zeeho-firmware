// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e538、FUN_0021fed4、FUN_0021f576、FUN_0021da8c。
// 名称：FUN_0021d988
// 地址：0x21d988
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d988(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  local_44 = param_3;
  local_40 = param_2;
  local_3c = param_1;
  uVar1 = FUN_0021e538(&local_44);
  puVar2 = (undefined4 *)FUN_0021fed4(uVar1);
  local_38 = *puVar2;
  uStack_34 = puVar2[1];
  uStack_30 = puVar2[2];
  uStack_2c = puVar2[3];
  local_28 = puVar2[4];
  uStack_24 = puVar2[5];
  uStack_20 = puVar2[6];
  uStack_1c = puVar2[7];
  uVar1 = FUN_0021e538(&local_3c);
  puVar2 = (undefined4 *)FUN_0021fed4(uVar1);
  puVar3 = (undefined4 *)FUN_0021e538(&local_44);
  uVar1 = puVar2[1];
  uVar4 = puVar2[2];
  uVar5 = puVar2[3];
  *puVar3 = *puVar2;
  puVar3[1] = uVar1;
  puVar3[2] = uVar4;
  puVar3[3] = uVar5;
  uVar1 = puVar2[5];
  uVar4 = puVar2[6];
  uVar5 = puVar2[7];
  puVar3[4] = puVar2[4];
  puVar3[5] = uVar1;
  puVar3[6] = uVar4;
  puVar3[7] = uVar5;
  uVar1 = FUN_0021f576(&local_40,&local_3c);
  puVar2 = (undefined4 *)FUN_0021fed4(&local_38);
  FUN_0021da8c(local_3c,0,uVar1,puVar2[7],*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],puVar2[5],
               puVar2[6],puVar2[7],*param_4);
  return;
}
