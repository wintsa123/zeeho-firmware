// 功能：实现 rtw_bss_ex_del_wfd_ie：处理相关业务逻辑；调用 rtw_del_wfd_ie，根据条件分支处理，读写参数对象字段。
// 名称：rtw_bss_ex_del_wfd_ie
// 地址：0x25bd6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_bss_ex_del_wfd_ie(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(param_1 + 10) == '\x01') {
    iVar2 = 0;
  }
  else {
    iVar2 = 0xc;
  }
  iVar3 = *(int *)(param_1 + 0x88);
  iVar1 = rtw_del_wfd_ie(param_1 + 0x8c + iVar2,iVar3 - iVar2,0);
  *(int *)(param_1 + 0x88) = (*(int *)(param_1 + 0x88) - iVar3) + iVar2 + iVar1;
  return;
}
