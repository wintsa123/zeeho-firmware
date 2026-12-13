// 功能：功能未能确认；可见对 device_get_devnode、__init_waitqueue_head 的调用。
// 名称：devtmpfs_delete_node
// 地址：0xc0589010
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 devtmpfs_delete_node(undefined4 param_1)

{
  undefined4 uStack_3c;
  undefined4 ***pppuStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  int iStack_24;
  undefined2 uStack_20;
  undefined4 uStack_14;

  uStack_3c = 0;
  if (_DAT_c08497f8 == 0) {
    return 0;
  }
  iStack_24 = device_get_devnode(param_1,0,0,0,&uStack_3c);
  if (iStack_24 == 0) {
    uStack_28 = 0xfffffff4;
  }
  else {
    uStack_20 = 0;
    uStack_34 = 0;
    uStack_14 = param_1;
    __init_waitqueue_head(auStack_30,"&x->wait",&DAT_c0849800);
    pppuStack_38 = _DAT_c08497fc;
    _DAT_c08497fc = &pppuStack_38;
    wake_up_process(_DAT_c08497f8);
    wait_for_completion(&uStack_34);
    kfree(uStack_3c);
  }
  return uStack_28;
}
