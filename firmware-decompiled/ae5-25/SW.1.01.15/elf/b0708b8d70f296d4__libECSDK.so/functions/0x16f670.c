// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 4 处的操作。
// 名称：list_rInsert
// 地址：0x16f670
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int list_rInsert(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;

  bVar1 = param_3 != 0;
  if (param_2 != 0 && bVar1) {
    param_4 = *(undefined4 *)(param_2 + 4);
    *(int *)(param_2 + 4) = param_3;
  }
  else {
    param_3 = 0;
  }
  if (param_2 != 0 && bVar1) {
    *(undefined4 *)(param_3 + 4) = param_4;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return param_3;
}
