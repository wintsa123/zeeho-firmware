// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021fea4、FUN_0021eaec、FUN_0021e4e6、FUN_0021d7aa、FUN_0021d7e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0021d480
// 地址：0x21d480
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d480(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_4c [4];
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
  undefined4 local_1c [2];

  local_4c[0] = param_3;
  local_48 = param_2;
  local_44 = param_1;
  iVar1 = FUN_0021fea4(&local_44,&local_48);
  if (iVar1 == 0) {
    local_1c[0] = FUN_0021eaec(&local_44,1);
    while (iVar1 = FUN_0021e4e6(local_1c,&local_48), iVar1 != 0) {
      iVar1 = FUN_0021d7aa(local_4c,local_1c[0],local_44);
      if (iVar1 == 0) {
        FUN_0021d7e2(local_4c[0]);
        FUN_0021d808(local_1c[0]);
      }
      else {
        uVar2 = FUN_0021e538(local_1c);
        puVar3 = (undefined4 *)FUN_0021fed4(uVar2);
        local_40 = *puVar3;
        uStack_3c = puVar3[1];
        uStack_38 = puVar3[2];
        uStack_34 = puVar3[3];
        local_30 = puVar3[4];
        uStack_2c = puVar3[5];
        uStack_28 = puVar3[6];
        uStack_24 = puVar3[7];
        uVar2 = FUN_0021eaec(local_1c,1);
        FUN_0021feea(local_44,local_1c[0],uVar2);
        puVar3 = (undefined4 *)FUN_0021fed4(&local_40);
        puVar4 = (undefined4 *)FUN_0021e538(&local_44);
        uVar2 = puVar3[1];
        uVar5 = puVar3[2];
        uVar6 = puVar3[3];
        *puVar4 = *puVar3;
        puVar4[1] = uVar2;
        puVar4[2] = uVar5;
        puVar4[3] = uVar6;
        uVar2 = puVar3[5];
        uVar5 = puVar3[6];
        uVar6 = puVar3[7];
        puVar4[4] = puVar3[4];
        puVar4[5] = uVar2;
        puVar4[6] = uVar5;
        puVar4[7] = uVar6;
      }
      FUN_0021e516(local_1c);
    }
  }
  return;
}
