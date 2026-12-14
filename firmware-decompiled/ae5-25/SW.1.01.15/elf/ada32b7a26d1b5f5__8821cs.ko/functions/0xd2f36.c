// 功能：实现 phydm_common_info_self_reset：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x59b、0x59a、0x164。
// 名称：phydm_common_info_self_reset
// 地址：0xd2f36
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_common_info_self_reset(int param_1)

{
  *(undefined1 *)(param_1 + 0x59b) = *(undefined1 *)(param_1 + 0x59a);
  *(undefined1 *)(param_1 + 0x59a) = 0;
  *(undefined1 *)(param_1 + 0x164) = 0xff;
  *(undefined1 *)(param_1 + 0x163) = 0xff;
  *(undefined1 *)(param_1 + 0x162) = 0xff;
  *(undefined1 *)(param_1 + 0x161) = 0xff;
  return;
}
