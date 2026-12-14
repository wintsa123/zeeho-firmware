// 功能：读取 property set 的字符串数组属性：无缓冲时返回元素个数，有缓冲时按数量复制字符串指针数据。
// 名称：__fwnode_property_read_string_array
// 地址：0xc05880cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
__fwnode_property_read_string_array(int *param_1,undefined4 param_2,void *param_3,int param_4)

{
  undefined1 *__src;
  int iVar1;

  if ((param_1 == (int *)0x0) || ((int *)0xfffff000 < param_1)) {
    return &DAT_fffffffa;
  }
  if (*param_1 == 4) {
    if (param_3 == (void *)0x0) {
      iVar1 = pset_prop_get(param_1 + -1);
      if (iVar1 == 0) {
        return &DAT_ffffffea;
      }
      return (undefined1 *)(*(uint *)(iVar1 + 4) >> 2);
    }
    __src = (undefined1 *)pset_prop_find(param_1 + -1,param_2,param_4 << 2,param_4,param_4);
    if (__src < (undefined1 *)0xfffff001) {
      mmiocpy(param_3,__src,param_4 << 2);
      return (undefined1 *)0x0;
    }
  }
  else {
    __src = &DAT_fffffffa;
  }
  return __src;
}
