// 功能：显示设备的 online 状态：读取 dev->flags 的 bit1 并取反输出 0/1。
// 名称：online_show
// 地址：0xc0582fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 online_show(int param_1,undefined4 param_2,char *param_3)

{
  byte bVar1;

  mutex_lock(param_1 + 0x34);
  bVar1 = *(byte *)(param_1 + 0x134);
  mutex_unlock(param_1 + 0x34);
  sprintf(param_3,"%u\n",(bVar1 & 3) >> 1 ^ 1);
  return 2;
}
