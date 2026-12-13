// 功能：功能未能确认；实时时钟的打开路径（rtc_class_open），调用 class_find_device、try_module_get、put_device。
// 名称：rtc_class_open
// 地址：0xc05e9ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rtc_class_open(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = class_find_device(_DAT_c084ab04,0,param_1,0xc05e9bdd);
  if ((iVar1 == 0) || (iVar2 = try_module_get(*(undefined4 *)(iVar1 + 0x138)), iVar2 != 0)) {
    return iVar1;
  }
  put_device(iVar1);
  return 0;
}
