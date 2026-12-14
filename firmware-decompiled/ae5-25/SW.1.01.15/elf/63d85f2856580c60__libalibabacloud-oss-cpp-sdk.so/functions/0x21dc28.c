// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021eaec、FUN_0021dd0e、FUN_0021fed4、FUN_0021e538，操作全局量 LAB_0021dc6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0021dc28
// 地址：0x21dc28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021dc28(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined1 uStack00000000;
  undefined4 in_stack_00000020;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  local_28 = param_2;
  local_24 = param_1;
  do {
    local_14 = (local_28 + -1) / 2;
    if (param_3 < local_28) {
      uVar1 = FUN_0021eaec(&local_24,local_14);
      iVar2 = FUN_0021dd0e(in_stack_00000020,uVar1,&param_5);
      if (iVar2 == 0) goto LAB_0021dc6c;
      bVar6 = true;
    }
    else {
LAB_0021dc6c:
      bVar6 = false;
    }
    if (!bVar6) {
      puVar3 = (undefined4 *)FUN_0021fed4(&param_5);
      local_18 = FUN_0021eaec(&local_24,local_28);
      puVar4 = (undefined4 *)FUN_0021e538(&local_18);
      uVar1 = puVar3[1];
      uVar5 = puVar3[2];
      uVar7 = puVar3[3];
      *puVar4 = *puVar3;
      puVar4[1] = uVar1;
      puVar4[2] = uVar5;
      puVar4[3] = uVar7;
      uVar1 = puVar3[5];
      uVar5 = puVar3[6];
      uVar7 = puVar3[7];
      puVar4[4] = puVar3[4];
      puVar4[5] = uVar1;
      puVar4[6] = uVar5;
      puVar4[7] = uVar7;
      return;
    }
    local_20 = FUN_0021eaec(&local_24,local_14);
    uVar1 = FUN_0021e538(&local_20);
    puVar3 = (undefined4 *)FUN_0021fed4(uVar1);
    local_1c = FUN_0021eaec(&local_24,local_28);
    puVar4 = (undefined4 *)FUN_0021e538(&local_1c);
    uVar1 = puVar3[1];
    uVar5 = puVar3[2];
    uVar7 = puVar3[3];
    *puVar4 = *puVar3;
    puVar4[1] = uVar1;
    puVar4[2] = uVar5;
    puVar4[3] = uVar7;
    uVar1 = puVar3[5];
    uVar5 = puVar3[6];
    uVar7 = puVar3[7];
    puVar4[4] = puVar3[4];
    puVar4[5] = uVar1;
    puVar4[6] = uVar5;
    puVar4[7] = uVar7;
    local_28 = local_14;
  } while( true );
}
