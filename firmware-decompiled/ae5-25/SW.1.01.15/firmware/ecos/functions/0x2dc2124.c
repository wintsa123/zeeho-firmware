// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e7e8、FUN_ram_02e6869e、FUN_ram_02dc1620、FUN_ram_02d10b6c、FUN_ram_02d83210，使用字符串 "Err [%s] [%d] "，并访问全局量 DAT_ram_02e8de24，根据条件分支处理。
// 名称：FUN_ram_02dc2124
// 地址：0x2dc2124
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc2124(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  *(undefined4 *)(param_1 + 0x288) = 0;
  iVar2 = *(int *)(param_2 + 0xc);
  iVar4 = *(int *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x2a4) = 1;
  iVar1 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 0x240) = iVar2;
  *(int *)(param_1 + 0x23c) = iVar1;
  *(int *)(param_1 + 0x244) = iVar4;
  *(uint *)(param_1 + 0x238) = (uint)*param_2;
  *(int *)(param_1 + 0x250) = iVar1 + iVar4;
  *(int *)(param_1 + 0x21c) = (iVar2 - iVar1) * 0x930;
  iVar1 = FUN_ram_02e6e7e8(&DAT_ram_02e8de24,3);
  *(int *)(param_1 + 0x218) = iVar1;
  if (iVar1 < 0) {
    FUN_ram_02e6869e("Err [%s] [%d]\n","PE_VCD_SetCDDAInfo_",0x55b);
  }
  FUN_ram_02dc1620(param_1);
  iVar1 = *(int *)(param_1 + 0x244) * 0x930;
  *(int *)(param_1 + 0x220) = iVar1;
  *(int *)(param_1 + 0x224) = iVar1;
  FUN_ram_02e6869e("[PE VCD]:Ptr [%d] Size :[%d] \n",iVar1,*(undefined4 *)(param_1 + 0x21c));
  puVar5 = *(undefined4 **)(param_1 + 0x294);
  if ((param_1 == 0) || (puVar5 == (undefined4 *)0x0)) {
    uVar3 = 0x567;
  }
  else {
    puVar5[1] = *(undefined4 *)(param_1 + 0x18);
    puVar5[3] = 3;
    puVar5[5] = &PTR_FUN_ram_02de4aac_ram_02ea6968;
    *puVar5 = 8;
    puVar5[2] = 2;
    FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x290),0,0x1a8);
    iVar1 = *(int *)(param_1 + 0x290);
    puVar5[4] = iVar1 + 0xd8;
    iVar2 = *(int *)(param_1 + 0x29c);
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    *(int *)(iVar1 + 0x10) = param_1 + 0x2a8;
    *(undefined4 *)(iVar1 + 0x104) = 2;
    *(undefined4 *)(iVar1 + 0x108) = 0xac44;
    *(undefined4 *)(iVar1 + 0x10c) = 0x10;
    *(undefined4 *)(iVar1 + 0x144) = 0x2b110;
    if (iVar2 == 0) {
      uVar3 = 0x56d;
    }
    else {
      FUN_ram_02d10b6c(iVar2 + 0x30,0,0x30);
      *(undefined4 *)(iVar2 + 0x34) = 0xac44;
      *(undefined1 *)(iVar2 + 0x30) = 1;
      *(undefined1 *)(iVar2 + 0x31) = 0x50;
      *(undefined4 *)(iVar2 + 0x28) = 8;
      *(undefined4 *)(iVar2 + 0x2c) = 0xffffffff;
      iVar1 = *(int *)(param_1 + 0x298);
      *(undefined1 *)(iVar2 + 0x32) = 2;
      *(undefined1 *)(iVar2 + 0x33) = 0;
      *(undefined1 *)(iVar2 + 0x3e) = 0x10;
      *(undefined1 *)(iVar2 + 0x3f) = 0;
      if (iVar1 == 0) {
        uVar3 = 0x573;
      }
      else {
        *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
        *(undefined4 *)(*(int *)(param_1 + 0x298) + 0x94) = 1;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x294) + 0x1c) = *(undefined4 *)(param_1 + 0xbc);
        *(undefined4 *)(*(int *)(param_1 + 0x29c) + 100) = 0xf;
        iVar1 = FUN_ram_02d83210(*(undefined4 *)(param_1 + 0x294),*(undefined4 *)(param_1 + 0x29c),
                                 *(undefined4 *)(param_1 + 0x298),0,param_1 + 0x48,
                                 *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                                 param_1 + 0x44);
        if (-1 < iVar1) {
          FUN_ram_02e6869e("[PE]: AVD_AVDec_Open_WF_BM Open successful\n");
          FUN_ram_02d7e17c(*(undefined4 *)(param_1 + 0x44),27000);
          FUN_ram_02db24a0(param_1,2);
          return 0;
        }
        uVar3 = 0x584;
      }
    }
  }
  FUN_ram_02e6869e("Err [%s] [%d]\n","PE_VCD_SetCDDAInfo_",uVar3);
  return 0xfffffff7;
}
