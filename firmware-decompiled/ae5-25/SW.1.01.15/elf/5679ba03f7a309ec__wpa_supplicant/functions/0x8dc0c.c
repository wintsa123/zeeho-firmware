// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f5a8、FUN_000913c8，操作全局量 DAT_0008d18d、LAB_0008d1b8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008dc0c
// 地址：0x8dc0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008dc0c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  *(int *)(param_1 + 0x584) = param_1 + 0x584;
  *(int *)(param_1 + 0x588) = param_1 + 0x584;
  local_50 = 0;
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_5c = *(undefined4 *)(param_1 + 0x554);
  iVar2 = *(int *)(param_1 + 8);
  local_58 = *(undefined4 *)(iVar2 + 0x148);
  local_54 = *(undefined4 *)(iVar2 + 0x178);
  local_4c = *(undefined4 *)(iVar2 + 0x13c);
  local_48 = *(undefined4 *)(iVar2 + 0x140);
  local_44 = *(undefined4 *)(iVar2 + 0x14c);
  local_40 = *(undefined4 *)(iVar2 + 0x150);
  local_18 = 0;
  local_38 = 0x8d345;
  local_34 = &DAT_0008d18d;
  local_30 = 0x8dedf;
  local_2c = 0x8d299;
  local_28 = &LAB_0008d1b8_1;
  local_24 = &LAB_0008d18e_1;
  local_20 = &LAB_0008d510_1;
  local_1c = &LAB_0008dc08_1;
  puStack_14 = &LAB_0008d448_1;
  local_3c = param_1;
  iVar2 = FUN_0008f5a8(&local_5c,&local_38);
  *(int *)(param_1 + 0x550) = iVar2;
  if (iVar2 == 0) {
    iVar2 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if ((*(int *)(iVar1 + 100) != 0) || (iVar2 = 0, *(int *)(iVar1 + 0x178) != 0)) {
      iVar2 = FUN_000913c8(param_1,iVar1,1);
      iVar2 = -(uint)(iVar2 != 0);
    }
  }
  return iVar2;
}
