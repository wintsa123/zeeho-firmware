// 功能：安装 special mapping 的公开接口：调用 __install_special_mapping，以 special mapping 的 vm_ops 和 pages/sm 参数创建 VMA 并设置 VM_DONTEXPAND/VM_IO 等标志，返回 0 或错误。
// 名称：install_special_mapping
// 地址：0xc0480494
// 组件：Linux
// 反编译器：Ghidra 12.2

uint install_special_mapping(void)

{
  uint uVar1;

  uVar1 = __install_special_mapping();
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  return uVar1;
}
