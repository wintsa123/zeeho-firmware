// 功能：功能未能确认；可见对 kobject_add_internal、kobject_uevent 的调用。
// 名称：kset_register
// 地址：0xc052fd94
// 组件：Linux
// 反编译器：Ghidra 12.2

int kset_register(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar2 = param_1 + 8;
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x10) = param_1 + 0xc;
      *(undefined4 *)(param_1 + 0x24) = 1;
      *(int *)(param_1 + 0xc) = param_1 + 0xc;
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xf0 | 1;
    }
    *(int *)param_1 = param_1;
    *(int *)(param_1 + 4) = param_1;
    iVar1 = kobject_add_internal(iVar2);
    if (iVar1 == 0) {
      kobject_uevent(iVar2,0);
    }
  }
  return iVar1;
}
