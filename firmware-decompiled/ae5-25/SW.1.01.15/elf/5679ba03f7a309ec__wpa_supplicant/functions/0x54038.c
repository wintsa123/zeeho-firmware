// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00054038
// 地址：0x54038
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00054038(int *param_1,void *param_2,uint param_3)

{
  int iVar1;

  iVar1 = *param_1;
  if (4 < param_3) {
    param_3 = 5;
  }
  *(uint *)(iVar1 + 0x848) = param_3;
  memcpy((void *)(iVar1 + 0x81d),param_2,param_3 << 3);
  return 0;
}
