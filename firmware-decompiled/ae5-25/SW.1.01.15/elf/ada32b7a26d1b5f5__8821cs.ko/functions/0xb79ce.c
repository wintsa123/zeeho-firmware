// 功能：实现 rtw_halmac_get_rx_drv_info_sz：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。
// 名称：rtw_halmac_get_rx_drv_info_sz
// 地址：0xb79ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_rx_drv_info_sz(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_9;

  local_9 = '\0';
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1ac))
                    (*(int *)(param_1 + 0xcdc),0xe,&local_9);
  if (iVar1 == 0) {
    *param_2 = local_9 << 3;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
