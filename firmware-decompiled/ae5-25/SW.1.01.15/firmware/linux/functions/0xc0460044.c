// 功能：读取 static key 计数：若计数字段为负（表示启用中/关闭状态）按 1 返回，否则返回原值。
// 名称：static_key_count
// 地址：0xc0460044
// 组件：Linux
// 反编译器：Ghidra 12.2

int static_key_count(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 < 0) {
    iVar1 = 1;
  }
  return iVar1;
}
