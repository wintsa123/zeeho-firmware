// 功能：实现 rtw_process_bar_frame：解析输入并执行相应处理流程；调用 rtw_get_stainfo，根据条件分支处理，读写参数对象字段。
// 名称：rtw_process_bar_frame
// 地址：0x41030
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_process_bar_frame(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0xac);
  iVar1 = rtw_get_stainfo(param_1 + 0x13b8,iVar2 + 10);
  if (iVar1 != 0) {
    *(ushort *)((uint)(*(ushort *)(iVar2 + 0x10) >> 0xc) * 0x3c + iVar1 + 0x726) =
         *(ushort *)(iVar2 + 0x12) >> 4;
  }
  return;
}
