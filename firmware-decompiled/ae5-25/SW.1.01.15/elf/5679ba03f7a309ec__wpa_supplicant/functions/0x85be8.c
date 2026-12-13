// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x5ac 处的操作。
// 名称：FUN_00085be8
// 地址：0x85be8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085be8(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xa74) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0xa74) + 0x28);
    iVar2 = *piVar1;
    FUN_000204c8(2,"WPS: Enabling AP PIN (timeout=%d)",param_2,piVar1,param_1,param_2,param_3);
    *(undefined4 *)(iVar2 + 0x5ac) = 0;
    FUN_000257a0(0x86b21,param_1,0);
    if (0 < param_2) {
      FUN_000256e6(param_2,0,0x86b21,param_1,0);
    }
  }
  return;
}
