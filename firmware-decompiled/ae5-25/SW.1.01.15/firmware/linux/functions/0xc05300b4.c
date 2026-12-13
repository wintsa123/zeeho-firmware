// 功能：功能未能确认；可见对 kobject_init、kobject_set_name_vargs 的调用。
// 名称：kobject_init_and_add
// 地址：0xc05300b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int kobject_init_and_add
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined1 param_5)

{
  int iVar1;
  undefined1 uStack00000000;

  kobject_init();
  iVar1 = kobject_set_name_vargs(param_1,param_4,&param_5);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_3;
    iVar1 = kobject_add_internal(param_1);
  }
  else {
    printk(&DAT_c07619dc);
  }
  return iVar1;
}
