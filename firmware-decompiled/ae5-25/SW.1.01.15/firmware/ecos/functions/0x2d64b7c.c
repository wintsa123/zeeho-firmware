// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d63dca、FUN_ram_02d6c1bc，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d64b7c
// 地址：0x2d64b7c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d64b7c(uint param_1)

{
  int iVar1;
  char *pcVar2;
  code *pcVar3;
  int unaff_gp;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xda4,"_VCD_NAV_Set_CurrentTrkNum");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x18),0xffffffff);
  iVar1 = FUN_ram_02d63dca();
  if ((iVar1 != 0) && (iVar1 = *(int *)(unaff_gp + -0x2558), *(ushort *)(iVar1 + 0x7c) != param_1))
  {
    iVar1 = FUN_ram_02d6c1bc(*(undefined4 *)(iVar1 + 0xbc),
                             *(undefined4 *)(*(int *)(iVar1 + 0x4c) + param_1 * 10 + 0x12),&local_14
                            );
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0xbc) + 0x14) = local_14;
      pcVar2 = "Valid Elapsed Time [%d]\n";
    }
    else {
      *(undefined4 *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0xbc) + 0x14) = 0xffffffff;
      pcVar2 = "Invalid Elapsed Time [%d]\n";
    }
    FUN_ram_02e6869e(pcVar2,local_14);
  }
  iVar1 = *(int *)(unaff_gp + -0x2558);
  *(short *)(iVar1 + 0x7c) = (short)param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
  FUN_ram_02e6869e("Set Current TrkNum [%d]\n",param_1);
  pcVar3 = *(code **)(*(int *)(unaff_gp + -0x2558) + 0x34);
  (*pcVar3)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x30),pcVar3);
  return 0;
}
