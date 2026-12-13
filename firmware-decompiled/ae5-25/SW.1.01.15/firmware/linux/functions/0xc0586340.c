// 功能：功能未能确认；可见对 warn_slowpath_fmt、klist_iter_init_node 的调用。
// 名称：class_for_each_device
// 地址：0xc0586340
// 组件：Linux
// 反编译器：Ghidra 12.2

int class_for_each_device(undefined4 *param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else if (param_1[0xf] == 0) {
    iVar1 = -0x16;
    warn_slowpath_fmt("drivers/base/class.c",0x177,
                      "%s called for class \'%s\' before it was initialized","class_for_each_device"
                      ,*param_1);
  }
  else {
    if (param_2 != 0) {
      param_2 = param_2 + 0x110;
    }
    klist_iter_init_node(param_1[0xf] + 0x4c,auStack_1c,param_2);
    uStack_14 = 0;
    do {
      iVar2 = class_dev_iter_next(auStack_1c);
      iVar1 = 0;
      if (iVar2 == 0) break;
      iVar1 = (*param_4)(iVar2,param_3);
    } while (iVar1 == 0);
    klist_iter_exit(auStack_1c);
  }
  return iVar1;
}
