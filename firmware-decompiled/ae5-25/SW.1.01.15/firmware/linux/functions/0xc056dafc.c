// 功能：图形驱动系统接口查询当前设备映射的基地址。
// 名称：gckOS_GetBaseAddress
// 地址：0xc056dafc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GetBaseAddress(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x7c);
  return 0;
}
