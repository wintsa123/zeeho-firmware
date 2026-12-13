// 功能：功能未能确认；可见对 putDomainNameAsLabels 的调用。
// 名称：putDeleteRRSetWithLimit
// 地址：0x153600
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 *
putDeleteRRSetWithLimit
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)putDomainNameAsLabels(param_1,param_2,param_5,param_3);
  if ((puVar1 == (undefined1 *)0x0) || (param_5 <= puVar1 + 10)) {
    return (undefined1 *)0x0;
  }
  puVar1[1] = (char)param_4;
  *puVar1 = (char)((uint)param_4 >> 8);
  puVar1[2] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[3] = 0xff;
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  return puVar1 + 10;
}
