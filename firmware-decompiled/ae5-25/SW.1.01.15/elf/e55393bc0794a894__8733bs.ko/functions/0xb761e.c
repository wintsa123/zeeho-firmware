// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_fill_hal_spec
// 地址：0xb761e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_fill_hal_spec(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_9;

  local_9 = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x1ac))
                    (*(int *)(param_1 + 0xd3c),9,&local_9);
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 5) = local_9;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
