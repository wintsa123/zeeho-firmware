// 功能：功能未能确认；可见对 get_device 的调用。
// 名称：disk_get_part
// 地址：0xc05242b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int disk_get_part(int param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    return 0;
  }
  if (param_2 < *(int *)(*(int *)(param_1 + 0x38) + 8)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x38) + (param_2 + 4) * 4);
    if (iVar1 != 0) {
      get_device(iVar1 + 0x28);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
