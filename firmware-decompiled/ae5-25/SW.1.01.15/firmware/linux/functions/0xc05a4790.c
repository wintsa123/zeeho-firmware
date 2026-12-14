// 功能：设置光盘读取速度：根据请求速度构造 SET CD SPEED 命令（速度值与标志），调用 sr_do_ioctl 执行并返回结果。
// 名称：sr_select_speed
// 地址：0xc05a4790
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sr_select_speed(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 auStack_3c [2];
  undefined1 uStack_3a;
  char cStack_39;
  undefined1 uStack_20;
  undefined4 uStack_18;

  cVar2 = -1;
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = 0xff;
  if (param_2 != 0) {
    cVar2 = (char)param_2 * -0x4f;
    uVar3 = (undefined1)((uint)(param_2 * 0xb10000) >> 0x18);
  }
  __memzero(auStack_3c,0x2c);
  auStack_3c[0] = 0xbb;
  uStack_20 = 3;
  uStack_18 = 3000;
  uStack_3a = uVar3;
  cStack_39 = cVar2;
  iVar1 = sr_do_ioctl(uVar4,auStack_3c);
  uVar4 = 0;
  if (iVar1 != 0) {
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}
