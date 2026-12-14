// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02e6e7e8、FUN_ram_02e6ec88，使用字符串 "/VCD/INFO.VCD"，并访问全局量 LAB_ram_02d4a016，根据条件分支处理。
// 名称：FUN_ram_02d49e70
// 地址：0x2d49e70
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d49e70(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_60 [8];
  undefined1 local_58;
  undefined1 local_57;
  undefined1 auStack_54 [20];
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;

  FUN_ram_02d10b6c(auStack_54,0,0x14);
  FUN_ram_02e6c0e8(auStack_54,param_1 + 0x40);
  FUN_ram_02e6c0a2(auStack_54,"/VCD/INFO.VCD");
  iVar2 = FUN_ram_02e6e7e8(auStack_54,1);
  if (-1 < iVar2) {
    FUN_ram_02d10b6c(auStack_60,0,0xc);
    iVar3 = FUN_ram_02e6ec88(iVar2,auStack_60,0xc);
    if (iVar3 != 0xc) {
      FUN_ram_02e6869e("read data fail\n");
    }
    FUN_ram_02e6ecc0(iVar2);
    iVar2 = FUN_ram_02e6c11e(auStack_60,"VIDEO_CD",8);
    if (iVar2 == 0) {
      if ((undefined *)CONCAT11(local_58,local_57) < 0x200) {
        if ((undefined *)CONCAT11(local_58,local_57) < &bg_region) goto LAB_ram_02d4a016;
        pcVar4 = "VCD 1.0 found\n";
      }
      else {
        pcVar4 = "VCD 2.0 found\n";
      }
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 0x58) + 0x1c);
      if ((uVar1 < 2) || (uVar1 < *(ushort *)(*(int *)(param_1 + 0x58) + 0x1a))) {
        return 0;
      }
      FUN_ram_02d10b6c(&local_40,0,0x1e);
      FUN_ram_02e6c0e8(&local_40,param_1 + 0x40);
      FUN_ram_02e6c0a2(&local_40,"/MPEGAV/AVSEQ01.DAT");
      iVar2 = FUN_ram_02e6e7e8(&local_40,1);
      if (iVar2 < 0) {
        return 0;
      }
      FUN_ram_02e6ecc0();
      pcVar4 = "VCD 1.0 CDI found\n";
    }
    FUN_ram_02e6869e(pcVar4);
    *(undefined4 *)(param_1 + 0x20) = 2;
    goto LAB_ram_02d4a016;
  }
  FUN_ram_02e6869e("[DI] open %s fail !\n","/VCD/INFO.VCD");
  iVar2 = FUN_ram_02d1b4fc(0x800);
  local_40 = 0x96;
  local_3c = 1;
  local_38 = iVar2;
  iVar3 = FUN_ram_02d7515a(*(undefined4 *)(param_1 + 0x28),0x2005,&local_40,3);
  if ((iVar3 != 0) || (iVar3 = FUN_ram_02e6c11e(iVar2,"VIDEO_CD",8), iVar3 != 0)) {
    FUN_ram_02d1b5ec(iVar2);
    return 0;
  }
  uVar1 = CONCAT11(*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9));
  if (uVar1 < 0x200) {
    if (0x100 < uVar1) {
      pcVar4 = "VCD 1.0 found\n";
      goto LAB_ram_02d4a006;
    }
  }
  else {
    pcVar4 = "VCD 2.0 found\n";
LAB_ram_02d4a006:
    FUN_ram_02e6869e(pcVar4);
    *(undefined4 *)(param_1 + 0x20) = 2;
  }
  FUN_ram_02d1b5ec(iVar2);
LAB_ram_02d4a016:
  FUN_ram_02e6c0e8(*(int *)(param_1 + 0x58) + 0x10,"VIDEO-CD");
  FUN_ram_02d49d80(param_1,6);
  return 1;
}
