// 功能：功能未能确认；可见对 sws_allocVec、memcpy 的调用。
// 名称：sws_cloneVec
// 地址：0x408b4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4 * sws_cloneVec(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)sws_allocVec(param_1[1]);
  if (puVar1 != (undefined4 *)0x0) {
    memcpy((void *)*puVar1,(void *)*param_1,param_1[1] << 3);
  }
  return puVar1;
}
