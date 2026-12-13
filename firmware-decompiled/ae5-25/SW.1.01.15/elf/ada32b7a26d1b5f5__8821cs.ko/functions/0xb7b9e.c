// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_get_ac_queue_number
// 地址：0xb7b9e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_ac_queue_number(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_9;

  if (param_2 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1ac))
                    (*(int *)(param_1 + 0xcdc),0x1e,&local_9);
  if (iVar1 == 0) {
    *param_2 = local_9;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
