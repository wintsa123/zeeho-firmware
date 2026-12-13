// 功能：功能未能确认；可见对 __install_special_mapping 的调用。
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
