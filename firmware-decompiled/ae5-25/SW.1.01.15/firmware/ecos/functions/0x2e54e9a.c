// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Extended MP.bin] : %p "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e54e9a
// 地址：0x2e54e9a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e54e9a(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x1148);
  if (param_1 == 0) {
    iVar1 = iVar1 + *(int *)(unaff_gp + 0x1140) + -0x2c00;
  }
  FUN_ram_02e6869e("[Extended MP.bin] : %p\n",iVar1);
  uVar2 = 0;
  do {
    FUN_ram_02e6869e("%02X ",*(undefined1 *)(iVar1 + uVar2));
    if ((uVar2 & 0xf) == 0xf) {
      FUN_ram_02e6869e("\n");
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0xa00);
  FUN_ram_02e6869e("\n");
  return;
}
