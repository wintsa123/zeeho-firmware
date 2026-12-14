// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5f6d2、FUN_ram_02e5e340、FUN_ram_02e5c1b4、FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e54ba8，根据条件分支处理。
// 名称：FUN_ram_02e54ac0
// 地址：0x2e54ac0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e54ac0(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_gp;
  uint local_14;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5f6d2(&local_14);
  if (*(uint *)(unaff_gp + 0x1094) == local_14) goto LAB_ram_02e54ba8;
  iVar1 = FUN_ram_02e5e340(7);
  if ((iVar1 == 6) && (iVar1 = FUN_ram_02e5c1b4(3), iVar1 == 3)) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_ShowFifoMsg");
    pcVar2 = "HFSpk::D(0x%x) B(0x%x), HF mic::D(0x%x) B(0x%x)\n";
    uVar3 = _DAT_ram_9c0018b8;
    uVar4 = _DAT_ram_9c0018bc;
    uVar5 = _DAT_ram_9c0018c0;
    uVar6 = _DAT_ram_9c0018c4;
LAB_ram_02e54b6c:
    FUN_ram_02e6869e(pcVar2,uVar3,uVar4,uVar5,uVar6);
  }
  else {
    iVar1 = FUN_ram_02e5c1b4(1);
    if ((iVar1 == 3) || (iVar1 = FUN_ram_02e5c1b4(2), iVar1 == 3)) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_ShowFifoMsg");
      pcVar2 = "Dec1::D(0x%x) B(0x%x), Dec2::D(0x%x) B(0x%x)\n";
      uVar3 = _DAT_ram_9c001888;
      uVar4 = _DAT_ram_9c00188c;
      uVar5 = _DAT_ram_9c001890;
      uVar6 = _DAT_ram_9c001894;
      goto LAB_ram_02e54b6c;
    }
  }
  if ((local_14 & 0xf) != 0) {
    FUN_ram_02e6869e("[aud]output fifo(0x%x) underflow\n");
  }
  if ((local_14 & 0x10c00) != 0) {
    FUN_ram_02e6869e("[aud]input fifo(0x%x) overflow\n");
  }
LAB_ram_02e54ba8:
  *(uint *)(unaff_gp + 0x1094) = local_14;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
