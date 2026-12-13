// 功能：功能未能确认；可见将 param_3 写入 pbVar2 偏移 4 处的操作。
// 名称：FUN_0001e43c
// 地址：0x1e43c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e43c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;

  iVar1 = FUN_000cb1bc(param_1,"sme-connect");
  if ((iVar1 != 0) || (iVar1 = FUN_000cb1bc(param_1,"connect"), iVar1 != 0)) {
    pbVar2 = *(byte **)(iVar1 + 0x18);
    if (*(int *)(pbVar2 + 4) == param_2) {
      FUN_000204c8(2,"Update BSS pointer for the pending connect radio work");
      *(int *)(pbVar2 + 4) = param_3;
      if (param_3 == 0) {
        *pbVar2 = *pbVar2 | 2;
      }
    }
  }
  return;
}
