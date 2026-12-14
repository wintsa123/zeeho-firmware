// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e48ad0、FUN_ram_02e5c9a4，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，按多分支选择处理路径。
// 名称：FUN_ram_02e4f770
// 地址：0x2e4f770
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e4f770(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Stop");
  FUN_ram_02e6869e("mediaType:%d\n",param_1);
  if (9 < param_1 - 1U) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Stop");
    FUN_ram_02e6869e("invalid mediaType: %d\n",param_1);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return -10;
  }
  FUN_ram_02e48ad0();
  iVar2 = 0;
  if (param_1 - 1U < 2) {
    iVar2 = FUN_ram_02e5c9a4(param_1);
    iVar2 = -(uint)(iVar2 != 0);
LAB_ram_02e4f852:
    switch(param_1) {
    case 1:
      uVar1 = 0x5e;
      break;
    case 2:
      uVar1 = 0x6e;
      break;
    case 3:
      uVar1 = 0x8e;
      break;
    case 4:
    case 5:
    case 6:
      goto switchD_ram_02e4f866_caseD_4;
    default:
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Stop");
      FUN_ram_02e6869e("Error Codec ID %d for FF_RATIO",param_1);
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xb;
    }
    FUN_ram_02e5e2d4(uVar1,0);
  }
  else {
    if (param_1 != 6) goto LAB_ram_02e4f852;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Stop");
    FUN_ram_02e6869e("stop HF codec & ASR \n");
    FUN_ram_02e5c9a4(3);
    FUN_ram_02e5c9a4(6);
    FUN_ram_02e5cf44(0,10,0,0);
    FUN_ram_02e4f4a6(unaff_gp + 0x1100);
    iVar2 = 0;
switchD_ram_02e4f866_caseD_4:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Stop");
    FUN_ram_02e6869e("Encoder did not re-initialize FF ratio\n");
  }
  FUN_ram_02e5cf44(5,2,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return iVar2;
}
