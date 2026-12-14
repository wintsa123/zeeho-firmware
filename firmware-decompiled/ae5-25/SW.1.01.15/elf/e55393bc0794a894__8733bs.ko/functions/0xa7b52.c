// 功能：实现 halbtcoutsrc_UnderIps：处理相关业务逻辑；调用 rtw_hal_get_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：halbtcoutsrc_UnderIps
// 地址：0xa7b52
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool halbtcoutsrc_UnderIps(int param_1)

{
  bool bVar1;
  int iVar2;
  char local_9 [5];

  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x14);
  local_9[0] = '\0';
  if ((*(int *)(iVar2 + 0xc0c) == 1) && (*(char *)(iVar2 + 0xc0a) != '\0')) {
    bVar1 = true;
  }
  else if (*(int *)(iVar2 + 0xc64) == 2) {
    bVar1 = true;
  }
  else {
    rtw_hal_get_hwreg(*(int *)(param_1 + 4),0x38,local_9);
    bVar1 = local_9[0] == '\0';
  }
  return bVar1;
}
