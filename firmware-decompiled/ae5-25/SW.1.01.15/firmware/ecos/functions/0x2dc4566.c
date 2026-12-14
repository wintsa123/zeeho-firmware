// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02dc4e74、FUN_ram_02dc4c3e、FUN_ram_02e6869e、FUN_ram_02e6e7e8，使用字符串 "[PE CDDA] In normal case, we should not run i…"，并访问全局量 DAT_ram_02e8de24，根据条件分支处理。
// 名称：FUN_ram_02dc4566
// 地址：0x2dc4566
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc4566(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_34;

  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x248),0xffffffff);
  iVar4 = *(int *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_2 + 4);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(int *)(param_1 + 0x25c) = iVar4;
  *(undefined4 *)(param_1 + 600) = uVar1;
  *(uint *)(param_1 + 0x250) = (uint)(byte)param_2[2];
  *(undefined1 *)(param_1 + 0x2e7) = *param_2;
  iVar3 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 0x21c) = (*(int *)(param_2 + 0xc) - iVar3) * 0x930;
  iVar2 = iVar4 * 0x930;
  *(undefined4 *)(param_1 + 0x218) = 1;
  *(int *)(param_1 + 0x220) = iVar2;
  *(int *)(param_1 + 0x224) = iVar2;
  *(undefined1 *)(param_1 + 0x2fc) = 0;
  *(int *)(param_1 + 0x228) = iVar2;
  *(int *)(param_1 + 0x22c) = iVar2 >> 0x1f;
  *(int *)(param_1 + 0x270) = iVar3 + iVar4;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  FUN_ram_02dc4e74();
  FUN_ram_02dc4c3e();
  *(undefined1 *)(param_1 + 0x2e5) = 8;
  if (*(int *)(param_1 + 0x324) == 0) {
    FUN_ram_02e6869e("[PE CDDA] In normal case, we should not run in this case.");
    iVar2 = FUN_ram_02e6e7e8(&DAT_ram_02e8de24,3);
    *(int *)(param_1 + 0x324) = iVar2;
    if (iVar2 < 0) {
      FUN_ram_02e6869e("Err [%s] [%d]\n","_PE_CDDA_OpenDev",0x6be);
    }
  }
  FUN_ram_02dc2c30(param_1);
  FUN_ram_02dc2b74(param_1);
  iVar2 = FUN_ram_02dc2f18(param_1,param_2[1]);
  FUN_ram_02dc2c30(param_1);
  FUN_ram_02dc2b74(param_1);
  FUN_ram_02dc4e74();
  FUN_ram_02dc4c3e();
  *(undefined1 *)(param_1 + 0x304) = 0;
  *(undefined1 *)(param_1 + 0x305) = 0;
  *(undefined1 *)(param_1 + 0x306) = 0;
  *(undefined1 *)(param_1 + 0x307) = 0;
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  FUN_ram_02e6869e("[PE CDDA]:Ptr [%d] Size :[%d] \n",*(undefined4 *)(param_1 + 0x220),
                   *(undefined4 *)(param_1 + 0x21c));
  if ((*(int *)(param_1 + 0x44) - 1U < 0xfffffffe) || (iVar2 != 0)) {
LAB_ram_02dc4828:
    FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x248));
    return iVar2;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x2b4);
  if ((param_1 == 0) || (puVar5 == (undefined4 *)0x0)) {
    uVar1 = 0x9e6;
  }
  else {
    puVar5[1] = *(undefined4 *)(param_1 + 0x18);
    puVar5[3] = 3;
    puVar5[5] = &PTR_FUN_ram_02dc2bb4_ram_02ea2a74;
    *puVar5 = 8;
    puVar5[2] = 2;
    FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x2b0),0,0x1a8);
    iVar3 = *(int *)(param_1 + 0x2b0);
    puVar5[4] = iVar3 + 0xd8;
    *(int *)(iVar3 + 0x10) = param_1 + 0x228;
    iVar4 = *(int *)(param_1 + 700);
    *(undefined4 *)(iVar3 + 0x10c) = 0x10;
    *(int *)(iVar3 + 0x44) = param_1;
    *(undefined4 *)(iVar3 + 0x104) = 2;
    *(undefined4 *)(iVar3 + 0x108) = 0xac44;
    *(undefined4 *)(iVar3 + 0x144) = 0x2b110;
    if (iVar4 == 0) {
      uVar1 = 0x9ec;
    }
    else {
      FUN_ram_02d2cf62(5,&local_34);
      FUN_ram_02d10b6c(iVar4 + 0x30,0,0x30);
      *(undefined4 *)(iVar4 + 0x34) = 0xac44;
      if (*(char *)(param_1 + 0x2e4) == '\x01') {
        *(undefined1 *)(iVar4 + 0x30) = 1;
        *(undefined1 *)(iVar4 + 0x31) = 0x20;
        *(undefined4 *)(iVar4 + 0x28) = 0xd;
        uVar1 = 2;
      }
      else if (*(char *)(param_1 + 0x2e4) == '\x02') {
        uVar1 = 1;
        *(undefined1 *)(iVar4 + 0x30) = 1;
        *(undefined1 *)(iVar4 + 0x31) = 0x20;
        *(undefined4 *)(iVar4 + 0x28) = 0xd;
      }
      else {
        *(undefined1 *)(iVar4 + 0x30) = 1;
        *(undefined1 *)(iVar4 + 0x31) = 0x50;
        *(undefined4 *)(iVar4 + 0x28) = 8;
        uVar1 = 0;
      }
      FUN_ram_02e472a8(4,local_34,uVar1);
      *(undefined4 *)(iVar4 + 0x2c) = 0xffffffff;
      *(undefined1 *)(iVar4 + 0x3e) = 0x10;
      iVar3 = *(int *)(param_1 + 0x2b8);
      *(undefined1 *)(iVar4 + 0x32) = 2;
      *(undefined1 *)(iVar4 + 0x33) = 0;
      *(undefined1 *)(iVar4 + 0x3f) = 0;
      if (iVar3 == 0) {
        uVar1 = 0x9f2;
      }
      else {
        *(undefined4 *)(iVar3 + 0x2c) = 0xffffffff;
        *(undefined4 *)(*(int *)(param_1 + 0x2b8) + 0x94) = 1;
        *(undefined4 *)(iVar3 + 0x28) = 0;
        iVar3 = FUN_ram_02d83210(*(undefined4 *)(param_1 + 0x2b4),*(undefined4 *)(param_1 + 700),
                                 *(undefined4 *)(param_1 + 0x2b8),0,param_1 + 0x48,
                                 *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                                 param_1 + 0x44);
        if (-1 < iVar3) {
          FUN_ram_02e6869e("[PE]: AVD_AVDec_Open_WF_BM Open successful\n");
          FUN_ram_02db24a0(param_1,2);
          goto LAB_ram_02dc4828;
        }
        uVar1 = 0x9fe;
      }
    }
  }
  FUN_ram_02e6869e("Err [%s] [%d]\n","PE_CDDA_SetTrackInfo_",uVar1);
  return -9;
}
