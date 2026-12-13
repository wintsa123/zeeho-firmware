// 功能：功能未能确认；可见调用方 rtw_halmac_dlfw_mem_from_file。
// 名称：FUN_000b6698
// 地址：0xb6698
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000b6698(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1ac))
                    (*(int *)(param_1 + 0xcdc),0x14,&local_c);
  if (iVar1 == 0) {
    *param_2 = local_c;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
