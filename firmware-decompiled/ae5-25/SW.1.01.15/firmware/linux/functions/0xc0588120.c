// 功能：功能未能确认；可见对 pset_prop_get、strnlen 的调用。
// 名称：__fwnode_property_read_string
// 地址：0xc0588120
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __fwnode_property_read_string(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  char *__string;
  size_t __maxlen;

  if (((param_1 == (int *)0x0) || ((int *)0xfffff000 < param_1)) || (*param_1 != 4)) {
    return 0xfffffffa;
  }
  iVar1 = pset_prop_get(param_1 + -1);
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  if (*(char *)(iVar1 + 9) == '\0') {
    return 0xffffffac;
  }
  if (*(char *)(iVar1 + 8) == '\0') {
    __string = *(char **)(iVar1 + 0x10);
    if ((__string != (char *)0x0) &&
       (__maxlen = *(size_t *)(iVar1 + 4), sVar2 = strnlen(__string,__maxlen), __maxlen <= sVar2)) {
      return 0xffffffac;
    }
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x10) == (undefined4 *)0x0) {
      return 0xffffffc3;
    }
    __string = (char *)**(undefined4 **)(iVar1 + 0x10);
  }
  *param_3 = __string;
  return 0;
}
