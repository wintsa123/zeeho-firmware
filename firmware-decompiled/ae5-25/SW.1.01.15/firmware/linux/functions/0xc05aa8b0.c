// 功能：清理分区解析结果：若 parser 与解析上下文有效，先调用解析器的 cleanup 回调释放分区，再 module_put 释放解析器模块引用。
// 名称：mtd_part_parser_cleanup
// 地址：0xc05aa8b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_part_parser_cleanup(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = param_1[2];
  if (iVar1 == 0) {
    return;
  }
  if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
    (**(code **)(iVar1 + 0x14))(*param_1,param_1[1]);
  }
  module_put(*(undefined4 *)(iVar1 + 8));
  return;
}
