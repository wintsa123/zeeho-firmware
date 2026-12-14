// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02e6e7e8、FUN_ram_02e6869e、FUN_ram_02d10ba6、FUN_ram_02e6c17e，使用字符串 "[%s] [%d] Open [%s] Fail "，并访问全局量 LAB_ram_02dc0f62，根据条件分支处理。
// 名称：FUN_ram_02dc0e8a
// 地址：0x2dc0e8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc0e8a(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int extraout_a1;
  undefined4 uVar4;
  int unaff_gp;
  undefined8 uVar5;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0xaf8));
  if ((param_1 != 0) && (*(int *)(unaff_gp + -0xaf4) == 0)) {
    *(undefined4 *)(unaff_gp + -0xaf4) = 1;
    iVar2 = FUN_ram_02e6e7e8(param_1,param_2);
    *(int *)(unaff_gp + 0x1d338) = iVar2;
    if (iVar2 < 0) {
      FUN_ram_02e6869e("[%s] [%d] Open [%s] Fail\n","PE_DVD_OpenVOBFile",0x86,param_1);
      *(undefined4 *)(unaff_gp + -0xaf4) = 0;
    }
    else {
      FUN_ram_02d10ba6(unaff_gp + 0x1d340,param_1,0x180);
      iVar3 = FUN_ram_02e6c17e(unaff_gp + 0x1d340,0x2e);
      if (iVar3 == 0) {
        uVar1 = *(undefined1 *)(unaff_gp + 0x1d350);
      }
      else {
        uVar1 = *(undefined1 *)(iVar3 + -1);
      }
      *(undefined1 *)(unaff_gp + 0x1d318) = uVar1;
      *(undefined4 *)(unaff_gp + 0x1d328) = 0;
      *(undefined4 *)(unaff_gp + 0x1d32c) = 0;
      uVar5 = FUN_ram_02e6ed08(iVar2,0x2ffb000,0,0,2);
      *(undefined8 *)(unaff_gp + 0x1d320) = uVar5;
      FUN_ram_02e6ed08(*(undefined4 *)(unaff_gp + 0x1d338),(int)((ulonglong)uVar5 >> 0x20),0,0,0);
      uVar4 = 1;
      *(undefined4 *)(unaff_gp + 0x1d330) = *(undefined4 *)(unaff_gp + 0x1d328);
      *(undefined4 *)(unaff_gp + 0x1d334) = *(undefined4 *)(unaff_gp + 0x1d32c);
      if (-1 < extraout_a1) goto LAB_ram_02dc0f62;
      FUN_ram_02e6869e("seek fail, line = %d\n",0xb7);
    }
  }
  uVar4 = 0xffffffff;
LAB_ram_02dc0f62:
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0xaf8));
  return uVar4;
}
