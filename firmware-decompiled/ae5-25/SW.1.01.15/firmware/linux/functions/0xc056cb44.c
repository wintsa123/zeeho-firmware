// 功能：功能未能确认；可见对 schedule_hrtimeout 的调用。
// 名称：gckOS_Delay
// 地址：0xc056cb44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_Delay(undefined4 param_1,uint param_2)

{
  longlong lStack_18;

  if (param_2 == 0) {
    return 0;
  }
  lStack_18 = (ulonglong)(param_2 / 1000) * 1000000000 + (ulonglong)((param_2 % 1000) * 1000000);
  **(undefined4 **)(((uint)&lStack_18 & 0xffffe000) + 0xc) = 2;
  schedule_hrtimeout(&lStack_18,1);
  return 0;
}
