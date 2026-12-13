// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x74c 处的操作。
// 名称：FUN_ram_02dfd8a8
// 地址：0x2dfd8a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfd8a8(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02dfd670();
  if (iVar1 == 0) {
    uVar2 = *param_2;
    *(undefined4 *)(param_1 + 0x74c) = 0;
    *(uint *)(param_1 + 0x748) = uVar2 & 0x1ff;
    *(undefined4 *)(param_1 + 0x740) = 0;
    iVar1 = *(int *)(unaff_gp + -0x1e1b0);
    *(undefined2 *)(param_1 + 0x724) = 0;
    *(undefined2 *)(iVar1 + 0x38) = 0;
    *param_2 = *param_2 & 0xfffffe00;
    return 0;
  }
  return 0xffffffff;
}
