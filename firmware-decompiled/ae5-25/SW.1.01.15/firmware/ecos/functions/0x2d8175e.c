// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02d84f4e，使用字符串 "no active CAR "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8175e
// 地址：0x2d8175e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8175e(int param_1)

{
  short sVar1;
  short sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  if (param_1 != 0) {
    FUN_ram_02d10b6c(param_1,0,0xb8);
  }
  if (*(int *)(unaff_gp + -0xa58) == 0) {
    pcVar3 = "no active CAR\n";
  }
  else {
    iVar6 = *(int *)(*(int *)(unaff_gp + -0xa58) + 0x28);
    iVar5 = *(int *)(iVar6 + 0x1d0);
    if (iVar5 != 0) {
      if (param_1 == 0) {
        FUN_ram_02e6869e("======= CAR instance debug =========\n");
        FUN_ram_02e6869e("\tvideo ParsingFunc: %x\n",*(undefined4 *)(iVar5 + 8));
        sVar1 = *(short *)(iVar5 + 0x40);
        sVar2 = *(short *)(iVar5 + 0x3e);
        uVar4 = FUN_ram_02d84f4e(*(undefined4 *)(iVar6 + 0x1d0));
        FUN_ram_02e6869e("\tvid bar: 0x%x, dump: 0x%x, free: %d/%d kbytes\n",(int)sVar1,(int)sVar2,
                         uVar4,*(undefined4 *)(iVar5 + 0x34));
        FUN_ram_02e6869e("\tparsing: %d, parsed: %d, decoding %d\n",*(undefined4 *)(iVar5 + 0x48),
                         *(undefined4 *)(iVar5 + 0x4c),*(undefined4 *)(iVar5 + 0x50));
        FUN_ram_02e6869e("\tdisp_queue_level[1]: %d\n",*(undefined4 *)(unaff_gp + 0x19164));
        FUN_ram_02e6869e("\tdis_pic_buf_idx_saved_1[1]: %d\n",*(undefined4 *)(unaff_gp + 0x1c464));
        FUN_ram_02e6869e("\tdDecUnuseBitMark: 0x%x dDispUnuseBitMark: 0x%x\n",
                         *(undefined4 *)(unaff_gp + 0x1b5e0),*(undefined4 *)(unaff_gp + 0x1b5e4));
        FUN_ram_02e6869e("====================================\n");
      }
      else {
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(unaff_gp + 0x19164);
        *(int *)(param_1 + 0x3c) = (int)*(short *)(iVar5 + 0x40);
        *(int *)(param_1 + 0x40) = (int)*(short *)(iVar5 + 0x3e);
        uVar4 = FUN_ram_02d84f4e(iVar5);
        *(undefined4 *)(param_1 + 0x44) = uVar4;
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar5 + 0x34);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar5 + 0x48);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar5 + 0x4c);
        *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar5 + 0x50);
        *(undefined4 *)(param_1 + 0x74) = 0x80;
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(unaff_gp + 0x1c464);
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(unaff_gp + 0x1b5e0);
        *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(unaff_gp + 0x1b5e4);
      }
      return 0;
    }
    pcVar3 = "no active CAR pstParser struct\n";
  }
  FUN_ram_02e6869e(pcVar3);
  return 0xffffffff;
}
