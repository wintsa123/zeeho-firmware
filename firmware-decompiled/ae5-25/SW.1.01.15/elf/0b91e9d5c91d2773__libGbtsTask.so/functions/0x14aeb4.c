// 功能：功能未能确认。
// 名称：getDeviceIdFromCid
// 地址：0x14aeb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014aeee) */

void getDeviceIdFromCid(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x5c) == param_1) {
      return;
    }
    if (*(int *)(param_2 + 0x3c) == param_1) break;
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 0x78;
    if (iVar1 == 7) {
      return;
    }
  }
  return;
}
