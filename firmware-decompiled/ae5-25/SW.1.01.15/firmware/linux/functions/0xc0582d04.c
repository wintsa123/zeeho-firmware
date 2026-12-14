// 功能：解析并写入布尔型设备属性：kstrtobool 把字符串转换为 bool 存入属性目标。
// 名称：device_store_bool
// 地址：0xc0582d04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 device_store_bool(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kstrtobool(param_3,*(undefined4 *)(param_2 + 0x10));
  if (iVar1 < 0) {
    param_4 = 0xffffffea;
  }
  return param_4;
}
