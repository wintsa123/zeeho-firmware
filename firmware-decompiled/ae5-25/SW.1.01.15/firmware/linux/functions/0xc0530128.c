// 功能：功能未能确认；可见对 kobject_create、kobject_add 的调用。
// 名称：kobject_create_and_add
// 地址：0xc0530128
// 组件：Linux
// 反编译器：Ghidra 12.2

int kobject_create_and_add(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = kobject_create();
  if ((iVar1 != 0) && (iVar2 = kobject_add(iVar1,param_2,"%s",param_1), iVar2 != 0)) {
    printk(&DAT_c0761a04,"kobject_create_and_add",iVar2);
    kobject_put(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
