// 功能：功能未能确认；可见将 1 写入 param_2 偏移 1 处的操作。
// 名称：FUN_00036dd0
// 地址：0x36dd0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00036dd0(byte param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte local_9;

  local_9 = param_1;
  iVar1 = thunk_FUN_00023ad8(*param_2,&local_9,1);
  if (iVar1 == 0) {
    uVar2 = (uint)local_9;
  }
  else {
    uVar2 = 0xffffffff;
    *(undefined1 *)(param_2 + 1) = 1;
  }
  return uVar2;
}
