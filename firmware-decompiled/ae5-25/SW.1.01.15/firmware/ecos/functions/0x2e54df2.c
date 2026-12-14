// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[MP.bin] : %p "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e54df2
// 地址：0x2e54df2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e54df2(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  if (param_1 == 0) {
    iVar1 = *(int *)(unaff_gp + 0x1148) + *(int *)(unaff_gp + 0x1140) + -0x1800;
  }
  else {
    iVar1 = *(int *)(unaff_gp + 0x1148) + 0x1400;
  }
  FUN_ram_02e6869e("[MP.bin] : %p\n",iVar1);
  uVar2 = 0;
  do {
    FUN_ram_02e6869e("%02X ",*(undefined1 *)(iVar1 + uVar2));
    if ((uVar2 & 0xf) == 0xf) {
      FUN_ram_02e6869e("\n");
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x128);
  FUN_ram_02e6869e("\n");
  return;
}
