// 功能：复合设备解绑内部流程：遍历移除所有配置，按参数决定是否调用 gadget 驱动的 unbind 回调，清理 composite_dev 并释放。
// 名称：__composite_unbind
// 地址：0xc05d0a84
// 组件：Linux
// 反编译器：Ghidra 12.2

void __composite_unbind(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x84);
  if (iVar3 != 0) {
    iVar4 = *(int *)(**(int **)(*(int *)(iVar3 + 0x48) + 8) + 4);
    if (*(int *)(iVar3 + 0xc) != 0) {
      warn_slowpath_null("drivers/usb/gadget/composite.c",0x804);
    }
    iVar1 = *(int *)(iVar3 + 0x38);
    while (iVar3 + 0x38 != iVar1) {
      remove_config_constprop_0(*(int *)(iVar3 + 0x38) + -0x20);
      iVar1 = *(int *)(iVar3 + 0x38);
    }
    pcVar2 = *(code **)(*(int *)(iVar3 + 0x48) + 0x18);
    if (pcVar2 == (code *)0x0) {
      param_2 = 0;
    }
    else {
      param_2 = param_2 & 1;
    }
    if (param_2 != 0) {
      (*pcVar2)(iVar3);
    }
    composite_dev_cleanup(iVar3);
    iVar1 = *(int *)(iVar3 + 0x50);
    if (*(int *)(iVar4 + 4) == iVar1) {
      *(undefined1 **)(iVar4 + 4) = &DAT_c07556d8;
      iVar1 = *(int *)(iVar3 + 0x50);
    }
    kfree(iVar1);
    kfree(iVar3);
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  return;
}
