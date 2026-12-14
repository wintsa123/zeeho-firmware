// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a158、FUN_000235c2、FUN_0003be58，操作全局量 LAB_00025690_1、LAB_00024198_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025d28
// 地址：0x25d28
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00025d28(int param_1)

{
  int iVar1;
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
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined1 *local_c;

  *(int *)(param_1 + 0x584) = param_1 + 0x584;
  *(int *)(param_1 + 0x588) = param_1 + 0x584;
  local_5c = *(undefined4 *)(param_1 + 0x554);
  local_50 = 0;
  iVar1 = *(int *)(param_1 + 8);
  local_18 = 0;
  local_58 = *(undefined4 *)(iVar1 + 0x148);
  local_54 = *(undefined4 *)(iVar1 + 0x178);
  local_4c = *(undefined4 *)(iVar1 + 0x13c);
  local_48 = *(undefined4 *)(iVar1 + 0x140);
  local_44 = *(undefined4 *)(iVar1 + 0x14c);
  local_40 = *(undefined4 *)(iVar1 + 0x150);
  local_38 = 0x24371;
  local_34 = &LAB_00025690_1;
  local_30 = 0x25fef;
  local_2c = 0x242c5;
  local_28 = &LAB_00024198_1;
  local_24 = &LAB_00024152_1;
  local_20 = &LAB_00024f60_1;
  local_1c = &LAB_00025d24_1;
  local_14 = &LAB_00024488_1;
  local_10 = 0x2429d;
  local_c = &LAB_0002413c_1;
  local_3c = param_1;
  iVar1 = FUN_0003a158(&local_5c,&local_38);
  *(int *)(param_1 + 0x550) = iVar1;
  if ((iVar1 == 0) ||
     (((iVar1 = *(int *)(param_1 + 8), *(int *)(iVar1 + 100) != 0 || (*(int *)(iVar1 + 0x178) != 0))
      && (iVar1 = FUN_000235c2(param_1,iVar1,1), iVar1 != 0)))) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0003be58(*(undefined4 *)(param_1 + 0x530),0,0x244a5,param_1);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}
