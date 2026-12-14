// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e7e8、FUN_ram_02e6869e、FUN_ram_02dc1620、FUN_ram_02dc1550、FUN_ram_02dc1578，使用字符串 "Err [%s] [%d] "，并访问全局量 DAT_ram_02e8de24，根据条件分支处理。
// 名称：FUN_ram_02dc1fc0
// 地址：0x2dc1fc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc1fc0(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  iVar2 = *(int *)(param_2 + 2);
  iVar3 = *(int *)(param_2 + 6);
  iVar4 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 0x240) = iVar3;
  *(uint *)(param_1 + 0x238) = (uint)uVar1;
  *(int *)(param_1 + 0x23c) = iVar2;
  *(int *)(param_1 + 0x21c) = (iVar3 - iVar2) * 0x930;
  *(int *)(param_1 + 0x250) = iVar2 + iVar4;
  *(int *)(param_1 + 0x244) = iVar4;
  iVar2 = FUN_ram_02e6e7e8(&DAT_ram_02e8de24,3);
  *(int *)(param_1 + 0x218) = iVar2;
  if (iVar2 < 0) {
    FUN_ram_02e6869e("Err [%s] [%d]\n","PE_VCD_SetSegInfo_",0x4e1);
  }
  FUN_ram_02dc1620(param_1);
  iVar2 = *(int *)(param_1 + 0x244) * 0x930;
  *(int *)(param_1 + 0x220) = iVar2;
  *(int *)(param_1 + 0x224) = iVar2;
  *(undefined4 *)(unaff_gp + -0x1e1a0) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2e4) = 0xffffffff;
  FUN_ram_02dc1550(param_1);
  FUN_ram_02e6869e("[PE MPG]:Ptr [%d] Size :[%d] \n",*(undefined4 *)(param_1 + 0x220),
                   *(undefined4 *)(param_1 + 0x21c));
  FUN_ram_02dc1578(param_1,*(undefined4 *)(param_1 + 0x294));
  FUN_ram_02dc15c0(param_1,*(undefined4 *)(param_1 + 0x29c));
  FUN_ram_02dc14c2(param_1,*(undefined4 *)(param_1 + 0x298),(char)param_2[8]);
  *(undefined4 *)(*(int *)(param_1 + 0x294) + 0x1c) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(*(int *)(param_1 + 0x29c) + 100) = 0xf;
  iVar2 = FUN_ram_02d83210(*(undefined4 *)(param_1 + 0x294),*(undefined4 *)(param_1 + 0x29c),
                           *(undefined4 *)(param_1 + 0x298),0,param_1 + 0x48,
                           *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                           param_1 + 0x44);
  if (iVar2 < 0) {
    FUN_ram_02e6869e("[PE]: AVD Open Fail\n");
    return 0xfffffff7;
  }
  FUN_ram_02d81e70(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x2a0));
  FUN_ram_02d7e17c(*(undefined4 *)(param_1 + 0x44),27000);
  if (*param_2 != 0) {
    *(char *)(unaff_gp + -0x1e36e) = (char)param_2[8];
  }
  FUN_ram_02e6869e("AVD Opened\n");
  FUN_ram_02db24a0(param_1,4);
  return 0;
}
