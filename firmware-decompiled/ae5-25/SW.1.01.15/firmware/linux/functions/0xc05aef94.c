// 功能：功能未能确认；NAND的恢复路径（nand_resume），调用 nand_release_device。
// 名称：nand_resume
// 地址：0xc05aef94
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_resume(int param_1)

{
  if (*(int *)(param_1 + 0x4ec) == 0xc) {
    nand_release_device();
    return;
  }
  printk(&DAT_c076e7c0,"nand_resume");
  return;
}
