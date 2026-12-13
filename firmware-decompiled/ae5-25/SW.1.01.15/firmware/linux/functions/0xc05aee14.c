// 功能：功能未能确认；检查条件 param_4 != 0。
// 名称：nand_write_page_raw
// 地址：0xc05aee14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_write_page_raw(int param_1,int param_2,undefined4 param_3,int param_4)

{
  (**(code **)(param_2 + 0x24c))(param_1,param_3,*(undefined4 *)(param_1 + 0x14));
  if (param_4 != 0) {
    (**(code **)(param_2 + 0x24c))
              (param_1,*(undefined4 *)(param_2 + 0x4f0),*(undefined4 *)(param_1 + 0x1c));
  }
  return 0;
}
