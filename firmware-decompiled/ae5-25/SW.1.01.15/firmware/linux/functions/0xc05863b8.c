// 功能：功能未能确认；可见对 warn_slowpath_fmt、klist_iter_init_node 的调用。
// 名称：class_find_device
// 地址：0xc05863b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int class_find_device(undefined4 *param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;

  if (param_1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else if (param_1[0xf] == 0) {
    warn_slowpath_fmt("drivers/base/class.c",0x1a6,
                      "%s called for class \'%s\' before it was initialized","class_find_device",
                      *param_1);
    iVar2 = 0;
  }
  else {
    if (param_2 != 0) {
      param_2 = param_2 + 0x110;
    }
    klist_iter_init_node(param_1[0xf] + 0x4c,auStack_1c,param_2);
    uStack_14 = 0;
    do {
      iVar2 = class_dev_iter_next(auStack_1c);
      if (iVar2 == 0) goto LAB_c05863f0;
      iVar1 = (*param_4)(iVar2,param_3);
    } while (iVar1 == 0);
    get_device(iVar2);
LAB_c05863f0:
    klist_iter_exit(auStack_1c);
  }
  return iVar2;
}
