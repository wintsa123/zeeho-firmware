// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e07ce8、FUN_ram_02d114ec，使用字符串 "OGG do header: ip:%x "，并访问全局量 DAT_ram_02ea900c，根据条件分支处理。
// 名称：FUN_ram_02e07ff6
// 地址：0x2e07ff6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07ff6(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int unaff_gp;

  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
    FUN_ram_02e6869e("OGG do header: ip:%x\n",*(undefined4 *)(param_1 + 4));
  }
  iVar2 = FUN_ram_02e07ce8(param_1,0x16);
  if (iVar2 == -1) {
    return 0;
  }
  puVar5 = (undefined1 *)(iVar4 + 0x34);
  if (*(int *)(unaff_gp + -0x1defc) == 0x41) {
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      FUN_ram_02e6869e(&DAT_ram_02ea900c,uVar1);
    } while (puVar5 != (undefined1 *)(iVar4 + 0x4a));
    FUN_ram_02e6869e("\n");
  }
  *(undefined1 *)(iVar4 + 0x188) = *(undefined1 *)(iVar4 + 0x34);
  *(undefined4 *)(iVar4 + 400) = *(undefined4 *)(iVar4 + 0x35);
  *(undefined4 *)(iVar4 + 0x194) = *(undefined4 *)(iVar4 + 0x39);
  *(undefined4 *)(iVar4 + 0x198) = *(undefined4 *)(iVar4 + 0x3d);
  *(undefined4 *)(iVar4 + 0x19c) = *(undefined4 *)(iVar4 + 0x41);
  *(undefined4 *)(iVar4 + 0x1a0) = *(undefined4 *)(iVar4 + 0x45);
  *(undefined1 *)(iVar4 + 0x1a4) = *(undefined1 *)(iVar4 + 0x49);
  uVar3 = FUN_ram_02d114ec(*(undefined4 *)(iVar4 + 400),*(undefined4 *)(iVar4 + 0x194),
                           *(undefined4 *)(iVar4 + 0x14c),0);
  *(undefined4 *)(iVar4 + 0x200) = uVar3;
  if (*(int *)(unaff_gp + -0x1defc) == 0x29) {
    FUN_ram_02e6869e(" DoHeader: cal file_play_time:%d\n",uVar3);
  }
  *(code **)(iVar4 + 8) = FUN_ram_02e07e12;
  return 1;
}
