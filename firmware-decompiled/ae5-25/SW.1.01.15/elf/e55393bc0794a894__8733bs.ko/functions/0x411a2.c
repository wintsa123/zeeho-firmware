// 功能：功能未能确认；可见对 rtw_get_stainfo 的调用。
// 名称：rtw_process_bar_frame
// 地址：0x411a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_process_bar_frame(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0xb0);
  iVar1 = rtw_get_stainfo(param_1 + 0x1360,iVar2 + 10);
  if (iVar1 != 0) {
    *(ushort *)((uint)(*(ushort *)(iVar2 + 0x10) >> 0xc) * 0x3c + iVar1 + 0x746) =
         *(ushort *)(iVar2 + 0x12) >> 4;
  }
  return;
}
