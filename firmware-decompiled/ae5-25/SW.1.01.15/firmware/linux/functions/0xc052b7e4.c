// 功能：功能未能确认；可见对 elv_rb_del、elv_rb_add 的调用。
// 名称：deadline_merged_request
// 地址：0xc052b7e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_merged_request(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 != 1) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  if (*(uint *)(param_2 + 0x2c) >> 0x1d == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 4;
  }
  elv_rb_del(iVar1 + iVar2);
  if (*(uint *)(param_2 + 0x2c) >> 0x1d == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 4;
  }
  elv_rb_add(iVar1 + iVar2,param_2);
  return;
}
