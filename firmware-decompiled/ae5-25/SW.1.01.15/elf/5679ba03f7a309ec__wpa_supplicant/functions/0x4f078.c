// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x5a0 处的操作。
// 名称：FUN_0004f078
// 地址：0x4f078
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004f078(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 0x60);
  if (iVar1 == 0) {
    return;
  }
  FUN_00054846(iVar1,"Best channel: 2.4 GHz: %d,  5 GHz: %d,  overall: %d",param_2,param_3,param_4,
               param_2,param_3);
  *(undefined4 *)(iVar1 + 0x5a0) = param_2;
  *(undefined4 *)(iVar1 + 0x5a4) = param_3;
  *(undefined4 *)(iVar1 + 0x5a8) = param_4;
  return;
}
