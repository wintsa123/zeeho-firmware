// 功能：以索引 0 调用 gpiod_get_index 获取可选 GPIO，-ENOENT 时转为 NULL。
// 名称：gpiod_get_optional
// 地址：0xc0547e44
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpiod_get_optional(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = gpiod_get_index(param_1,param_2,0,param_3,param_4);
  if (iVar1 == -2) {
    iVar1 = 0;
  }
  return iVar1;
}
