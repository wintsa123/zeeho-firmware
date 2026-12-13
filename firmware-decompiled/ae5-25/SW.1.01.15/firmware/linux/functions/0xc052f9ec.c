// 功能：功能未能确认；可见对 strcmp、kobject_get_unless_zero 的调用。
// 名称：kset_find_obj
// 地址：0xc052f9ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kset_find_obj(int *param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (param_1 == piVar3) {
    return 0;
  }
  while( true ) {
    __s1 = (char *)piVar3[-1];
    if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,param_2), iVar1 == 0)) break;
    piVar3 = (int *)*piVar3;
    if (param_1 == piVar3) {
      return 0;
    }
  }
  uVar2 = kobject_get_unless_zero(piVar3 + -1);
  return uVar2;
}
