// 功能：功能未能确认；可见对 ecLog、tv_sub 的调用。
// 名称：unpack
// 地址：0x19265c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* unpack(char*, int) */

undefined4 unpack(char *param_1,int param_2)

{
  uint uVar1;

  uVar1 = (byte)*param_1 & 0xf;
  if ((int)(param_2 + uVar1 * -4) < 8) {
    ecLog(1,1,"DEBUG","[ECBase]ICMP packet\'s length is less than 8");
    return 0;
  }
  if ((param_1[uVar1 * 4] == '\0') && (*(ushort *)(param_1 + uVar1 * 4 + 4) == nPid)) {
    tv_sub((timeval *)&tvrecv,(timeval *)(param_1 + uVar1 * 4 + 8));
    return 1;
  }
  return 0;
}
