// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_get_ori_h2c_size
// 地址：0xb569e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_ori_h2c_size(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x1ac))
                    (*(int *)(param_1 + 0xd3c),0x15,&local_c);
  if (iVar1 == 0) {
    *param_2 = local_c;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
