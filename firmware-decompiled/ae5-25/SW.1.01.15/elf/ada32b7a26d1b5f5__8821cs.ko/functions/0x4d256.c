// 功能：实现 rx_process_phy_info：解析输入并执行相应处理流程；调用 __aeabi_uidiv、rtw_store_phy_info，根据条件分支处理，读写参数对象字段。
// 名称：rx_process_phy_info
// 地址：0x4d256
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rx_process_phy_info(int param_1,int param_2)

{
  undefined1 uVar1;

  if (*(char *)(param_1 + 0x13a4) != '\0') {
    *(undefined4 *)(param_1 + 0x13a8) = 0;
    *(undefined4 *)(param_1 + 0x13ac) = 0;
    *(undefined1 *)(param_1 + 0x13a4) = 0;
  }
  *(int *)(param_1 + 0x13a8) = *(int *)(param_1 + 0x13a8) + 1;
  *(uint *)(param_1 + 0x13ac) = (uint)*(byte *)(param_2 + 0x8f) + *(int *)(param_1 + 0x13ac);
  uVar1 = __aeabi_uidiv();
  *(undefined1 *)(param_1 + 0x13a5) = uVar1;
  if (param_1 != 0 && param_2 != 0) {
    if (*(char *)(param_1 + 0x1398) != '\0') {
      *(undefined4 *)(param_1 + 0x139c) = 0;
      *(undefined4 *)(param_1 + 0x13a0) = 0;
      *(undefined1 *)(param_1 + 0x1398) = 0;
    }
    *(int *)(param_1 + 0x139c) = *(int *)(param_1 + 0x139c) + 1;
    *(uint *)(param_1 + 0x13a0) = (uint)*(byte *)(param_2 + 0x6e) + *(int *)(param_1 + 0x13a0);
    uVar1 = __aeabi_uidiv();
    *(undefined1 *)(param_1 + 0x1399) = uVar1;
  }
  rtw_store_phy_info(param_1,param_2);
  return;
}
