// 功能：功能未能确认；可见对 mDNS_snprintf 的调用。
// 名称：FUN_00159b44
// 地址：0x159b44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159b44(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  uVar1 = mDNS_snprintf(param_2 + 1,0x3e,"%d-%d-%d-%d %#s",*(undefined1 *)(param_1 + 0x288c),
                        *(undefined1 *)(param_1 + 0x288d),*(undefined1 *)(param_1 + 0x288e),
                        *(undefined1 *)(param_1 + 0x288f),param_1 + 0x18d4);
  *param_2 = uVar1;
  return;
}
