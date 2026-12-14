// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f576、FUN_0021eaec、FUN_0021e538、FUN_0021fed4、FUN_0021da8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0021d8c0
// 地址：0x21d8c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d8c0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_48 = param_2;
  local_44 = param_1;
  iVar1 = FUN_0021f576(&local_48,&local_44);
  if (1 < iVar1) {
    local_18 = FUN_0021f576(&local_48,&local_44);
    local_14 = (local_18 + -2) / 2;
    while( true ) {
      local_1c = FUN_0021eaec(&local_44,local_14);
      uVar2 = FUN_0021e538(&local_1c);
      puVar3 = (undefined4 *)FUN_0021fed4(uVar2);
      local_40 = *puVar3;
      uStack_3c = puVar3[1];
      uStack_38 = puVar3[2];
      uStack_34 = puVar3[3];
      local_30 = puVar3[4];
      uStack_2c = puVar3[5];
      uStack_28 = puVar3[6];
      uStack_24 = puVar3[7];
      puVar3 = (undefined4 *)FUN_0021fed4(&local_40);
      FUN_0021da8c(local_44,local_14,local_18,puVar3[7],*puVar3,puVar3[1],puVar3[2],puVar3[3],
                   puVar3[4],puVar3[5],puVar3[6],puVar3[7],*param_3);
      if (local_14 == 0) break;
      local_14 = local_14 + -1;
    }
  }
  return;
}
