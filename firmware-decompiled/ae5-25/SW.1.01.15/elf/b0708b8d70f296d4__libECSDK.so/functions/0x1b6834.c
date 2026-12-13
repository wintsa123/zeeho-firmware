// 功能：功能未能确认；可见对 BUF_MEM_new 的调用。
// 名称：FUN_001b6834
// 地址：0x1b6834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001b6834(int param_1)

{
  BUF_MEM *pBVar1;

  pBVar1 = BUF_MEM_new();
  if (pBVar1 != (BUF_MEM *)0x0) {
    *(BUF_MEM **)(param_1 + 0x20) = pBVar1;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  return pBVar1 != (BUF_MEM *)0x0;
}
