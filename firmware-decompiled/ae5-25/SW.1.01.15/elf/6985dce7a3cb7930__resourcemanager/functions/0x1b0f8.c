// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001a2c2、operator_new、FUN_0001aabe、FUN_00020bbc、FUN_00022ba0，使用字符串 "InterruptState,impossible!!!!!!! mInterruptSo…"，并访问全局量 PTR_FUN_0001accc_1_0003e420，按多分支选择处理路径。
// 名称：FUN_0001b0f8
// 地址：0x1b0f8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001b0f8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined1 auStack_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_0001a2c2(&local_30,*(int *)(*(int *)(param_1 + 4) + 0xbc) + 0x14);
  FUN_0001a2c2(&local_24,*(int *)(*(int *)(param_1 + 4) + 0xbc) + 8);
  puVar1 = operator_new(0x40);
  iVar2 = *(int *)(param_1 + 4);
  puVar1[0xd] = iVar2;
  *puVar1 = &PTR_FUN_0001accc_1_0003e420;
  puVar1[1] = 0;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0;
  puVar1[5] = 0xffffffff;
  puVar1[6] = 0xffffffff;
  puVar1[7] = 0;
  puVar1[8] = 0xffffffff;
  puVar1[9] = 0xffffffff;
  puVar1[10] = 0;
  puVar1[0xb] = 0xffffffff;
  puVar1[0xc] = 0xffffffff;
  FUN_0001aabe(puVar1 + 0xe,iVar2 + 0xb4);
  local_3c = (undefined4 *)0x0;
  local_3c = operator_new(0x10);
  local_3c[1] = 1;
  local_3c[2] = 1;
  local_3c[3] = puVar1;
  *local_3c = &PTR_LAB_00019c66_1_0003e610;
  switch(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0xb4) + 4)) {
  case 0:
    if (local_30 != 0) {
      puVar1[1] = local_30;
      puVar1[2] = local_2c;
      puVar1[3] = local_28;
    }
    if (local_24 != 0) {
      puVar1[4] = local_24;
      puVar1[5] = local_20;
      puVar1[6] = local_1c;
    }
    break;
  case 1:
    if (local_30 == 0) {
      if (local_24 != 0) {
        puVar1[7] = local_24;
        puVar1[8] = local_20;
        puVar1[9] = local_1c;
      }
    }
    else {
      puVar1[1] = local_30;
      puVar1[2] = local_2c;
      puVar1[3] = local_28;
    }
    break;
  case 2:
    break;
  case 3:
    if (local_24 != 0) {
      puVar1[10] = local_24;
      puVar1[0xb] = local_20;
      puVar1[0xc] = local_1c;
    }
    break;
  default:
    FUN_00020bbc(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0xbc) + 4),
                 "InterruptState,impossible!!!!!!! mInterruptSource type invaild");
    FUN_00022ba0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + 0x34);
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((((puVar1[1] == 0) && (puVar1[4] == 0)) && (puVar1[7] == 0)) && (puVar1[10] == 0)) {
    FUN_00022d94(iVar2,10);
  }
  else {
    local_38 = puVar1;
    FUN_0001aaac(auStack_34,&local_3c);
    FUN_00022020(iVar2 + 0x14,&local_38);
    FUN_0001ab9c(auStack_34);
  }
  FUN_0001ab9c(&local_3c);
  return;
}
