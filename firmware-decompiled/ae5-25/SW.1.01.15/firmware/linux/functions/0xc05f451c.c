// 功能：调试命令 hwcfg 读取：调用 print_hw 生成硬件信息文本并返回写入长度。
// 名称：hwcfg_get
// 地址：0xc05f451c
// 组件：Linux
// 反编译器：Ghidra 12.2

int hwcfg_get(int param_1)

{
  int iVar1;

  iVar1 = print_hw(param_1);
  return iVar1 - param_1;
}
