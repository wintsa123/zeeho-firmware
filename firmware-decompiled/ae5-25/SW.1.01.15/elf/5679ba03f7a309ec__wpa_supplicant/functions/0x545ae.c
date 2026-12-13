// 功能：功能未能确认；可见将 param_2 写入 iVar3 偏移 0x80c 处的操作。
// 名称：FUN_000545ae
// 地址：0x545ae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000545ae(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = 0;
  if ((param_3 == 0) || (iVar1 = FUN_00025314(param_3,param_2 << 1), iVar1 != 0)) {
    free(*(void **)(*param_1 + 0x810));
    iVar3 = *param_1;
    uVar2 = 0;
    *(int *)(iVar3 + 0x810) = iVar1;
    *(int *)(iVar3 + 0x80c) = param_2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
