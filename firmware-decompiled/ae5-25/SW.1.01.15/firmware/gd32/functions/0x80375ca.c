// 功能：产测命令 0x5b 的处理入口。记录当前产测命令后提交信号 0x22 请求 Wi-Fi 自检，结果通过 0x8029d30 返回。
// 名称：FUN_080375ca
// 地址：0x80375ca
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080375ca(undefined1 *param_1)

{
  FUN_08036d14(*param_1);
  FUN_0802af30(0x22);
  return;
}
