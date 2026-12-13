// 功能：功能未能确认；可见对 gckOS_WriteRegisterEx、gckOS_ReadRegisterEx 的调用。
// 名称：gckHARDWARE_ReadPerformanceRegister
// 地址：0xc057bfc4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_ReadPerformanceRegister
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
               undefined4 param_6)

{
  uint uVar1;

  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_3,
                     param_5 << (param_4 & 0xff),param_4);
  if (-1 < (int)uVar1) {
    uVar1 = gckOS_ReadRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2,param_6);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
