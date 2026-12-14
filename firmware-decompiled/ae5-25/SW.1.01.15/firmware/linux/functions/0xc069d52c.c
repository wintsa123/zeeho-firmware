// 功能：从 IPv6 接口地址项出发，按前缀长度掩码构造任播地址并清零主机位，若地址非全零则调用 __ipv6_dev_ac_dec 从设备的任播地址表中移除该地址。
// 名称：addrconf_leave_anycast
// 地址：0xc069d52c
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_leave_anycast(void *param_1)

{
  uint uVar1;
  size_t __n;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  uVar1 = *(uint *)((int)param_1 + 0x10);
  if (uVar1 < 0x7f) {
    __n = (int)uVar1 >> 3;
    __memzero(&iStack_20,0x10);
    mmiocpy(&iStack_20,param_1,__n);
    if ((uVar1 & 7) != 0) {
      *(byte *)((int)&iStack_20 + __n) =
           *(byte *)((int)param_1 + __n) & (byte)(0xff00 >> (uVar1 & 7));
    }
    if (((iStack_20 != 0 || iStack_1c != 0) || iStack_18 != 0) || iStack_14 != 0) {
      __ipv6_dev_ac_dec(*(undefined4 *)((int)param_1 + 100),&iStack_20);
      return;
    }
  }
  return;
}
