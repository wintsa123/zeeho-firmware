// 功能：功能未能确认；可见将 param_2 写入 param_4 偏移 0xc 处的操作。
// 名称：FUN_0001cbe8
// 地址：0x1cbe8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001cbe8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = param_2 + param_3 * 4;
  uVar2 = *(undefined4 *)(iVar1 + 0x120);
  *(int *)(param_4 + 0xc) = param_2;
  *(int *)(param_4 + 0x10) = param_3;
  *(undefined4 *)(param_4 + 4) = uVar2;
  *(int *)(iVar1 + 0x120) = param_4;
  return;
}
