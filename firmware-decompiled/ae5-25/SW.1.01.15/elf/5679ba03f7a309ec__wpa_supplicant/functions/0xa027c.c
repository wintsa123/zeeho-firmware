// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_000a027c
// 地址：0xa027c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a027c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  char acStack_20 [12];
  undefined4 local_14;

  iVar1 = FUN_00074788(&local_24);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    snprintf(acStack_20,9,"%08u",local_24);
    local_14 = param_2;
    FUN_0009ec58(param_1,&LAB_0009f12c_1,acStack_20);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x2f4);
  }
  return uVar2;
}
