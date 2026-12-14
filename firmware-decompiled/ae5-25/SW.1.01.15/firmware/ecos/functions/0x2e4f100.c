// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e5cf44、FUN_ram_02e5ca60，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4f100
// 地址：0x2e4f100
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e4f100(int param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Play");
  FUN_ram_02e6869e("mediaType:%d\n",param_1);
  if (9 < param_1 - 1U) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Play");
    FUN_ram_02e6869e("invalid mediaType: %d\n",param_1);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return -10;
  }
  if ((*(uint *)(unaff_gp + 0x2086c) & 0x1f0103) != 0x1f0103) {
    *(uint *)(unaff_gp + 0x2086c) = *(uint *)(unaff_gp + 0x2086c) | 0x1f0103;
    FUN_ram_02e5cf44(1,0,0);
  }
  if (param_1 - 1U < 2) {
    iVar1 = FUN_ram_02e5ca60(param_1);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    if (param_1 == 6) {
      FUN_ram_02e4ef1e(unaff_gp + 0x1100);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Play");
      FUN_ram_02e6869e("play HF codec & ASR \n");
      FUN_ram_02e5ca60(3);
      FUN_ram_02e5ca60(6);
      FUN_ram_02e5cf44(0,10,1,0);
    }
    iVar1 = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return iVar1;
}
