// 功能：判断是否为 hidden_ssid。
// 名称：is_hidden_ssid
// 地址：0x3f674
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool is_hidden_ssid(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return true;
  }
  iVar1 = is_all_null();
  return iVar1 == 1;
}
