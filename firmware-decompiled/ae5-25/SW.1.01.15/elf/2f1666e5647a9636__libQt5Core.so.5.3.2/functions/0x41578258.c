// 功能：功能未能确认；可见对 flock、unlink 的调用。
// 名称：FUN_41578258
// 地址：0x41578258
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41578258(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  bool bVar2;
  int local_14;

  local_14 = param_2;
  FUN_414dc7d4(&local_14,param_1,param_3,param_4,param_1);
  __fd = FUN_41577da0(*(int *)(local_14 + 0xc) + local_14,1);
  if (__fd < 0) {
    bVar2 = false;
  }
  else {
    iVar1 = flock(__fd,6);
    if ((iVar1 == -1) || (iVar1 = FUN_4157801c(__fd), iVar1 == 0)) {
      bVar2 = false;
    }
    else {
      iVar1 = unlink((char *)(*(int *)(local_14 + 0xc) + local_14));
      bVar2 = iVar1 == 0;
    }
    close(__fd);
  }
  FUN_414d7bbc(&local_14);
  return bVar2;
}
