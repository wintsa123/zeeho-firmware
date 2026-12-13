// 功能：功能未能确认；可见对 kern_path 的调用。
// 名称：rtw_is_dir_readable
// 地址：0x67b84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_dir_readable(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_10 [12];

  iVar1 = kern_path(param_1,1,auStack_10);
  return iVar1 == 0;
}
