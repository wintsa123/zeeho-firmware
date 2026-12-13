// 功能：功能未能确认；可见对 kobject_set_name_vargs、kobject_add_internal 的调用。
// 名称：kobject_add
// 地址：0xc053004c
// 组件：Linux
// 反编译器：Ghidra 12.2

int kobject_add(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = kobject_set_name_vargs(param_1,param_3);
    if (iVar1 == 0) {
      param_1[3] = param_2;
      iVar1 = kobject_add_internal(param_1);
    }
    else {
      printk(&DAT_c07619dc);
    }
  }
  else {
    printk(&DAT_c0761980,*param_1,param_1);
    iVar1 = -0x16;
    dump_stack();
  }
  return iVar1;
}
