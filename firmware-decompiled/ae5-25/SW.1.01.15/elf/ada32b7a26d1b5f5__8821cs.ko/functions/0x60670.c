// 功能：实现 sreset_reset_value：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x4558、0x836d、0x8370。
// 名称：sreset_reset_value
// 地址：0x60670
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_reset_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar1 + 0x836d) = 0;
  *(undefined4 *)(iVar1 + 0x8370) = 0;
  *(undefined4 *)(iVar1 + 0x8374) = 0;
  return;
}
