// 功能：功能未能确认；函数体调用了 FUN_00035f7c。
// 名称：FUN_00034ab8
// 地址：0x34ab8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00034ab8(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_14;

  local_14 = *param_1;
  if (*(int *)(local_14 + 0xc) == 0) {
    local_14 = local_14 + 8;
  }
  else {
    local_14 = *(int *)(local_14 + 0x14);
  }
  iVar2 = 0;
  while (local_14 != *param_1 + 8) {
    if (*(int *)(local_14 + 0x44) < 1) {
      iVar1 = *(int *)(local_14 + 0x24) + 1;
    }
    else {
      iVar1 = *(int *)(local_14 + 0x24) + *(int *)(local_14 + 0x44);
    }
    iVar2 = iVar2 + iVar1;
    FUN_00035f7c(&local_14);
  }
  return iVar2;
}
