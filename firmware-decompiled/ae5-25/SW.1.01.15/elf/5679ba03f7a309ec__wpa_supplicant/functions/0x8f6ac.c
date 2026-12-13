// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0008f6ac
// 地址：0x8f6ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008f6ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                void *param_5)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = memset(param_5,0,0x9c);
  iVar2 = FUN_0008f668(param_1,param_2,(int)pvVar1 + 8);
  if (iVar2 == 2) {
    iVar2 = 0;
  }
  return iVar2;
}
