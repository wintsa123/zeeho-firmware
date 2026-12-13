// 功能：功能未能确认；可见对 device_destroy、down_write 的调用。
// 名称：usb_deregister_dev
// 地址：0xc05c5e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_deregister_dev(int param_1)

{
  bool bVar1;
  int iVar2;

  if (*(uint *)(param_1 + 0x10) == 0xffffffff) {
    return;
  }
  device_destroy(_DAT_c084a4f8[1],*(uint *)(param_1 + 0x10) | 0xb400000);
  down_write(&DAT_c08252e8);
  *(undefined4 *)(*(int *)(param_1 + 0x10) * 4 + -0x3f7b5f08) = 0;
  up_write(&DAT_c08252e8);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x158) = 0;
  mutex_lock(&DAT_c08252f4);
  HintPreloadData(_DAT_c084a4f8);
  do {
    ExclusiveAccess(_DAT_c084a4f8);
    iVar2 = *_DAT_c084a4f8 + -1;
    bVar1 = (bool)hasExclusiveAccess(_DAT_c084a4f8);
  } while (!bVar1);
  *_DAT_c084a4f8 = iVar2;
  if (iVar2 == 0) {
    class_destroy(_DAT_c084a4f8[1]);
    kfree(_DAT_c084a4f8);
    _DAT_c084a4f8 = (int *)iVar2;
    mutex_unlock(&DAT_c08252f4);
    return;
  }
  mutex_unlock(&DAT_c08252f4);
  return;
}
