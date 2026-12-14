// 功能：实现 av_timegm：处理相关业务逻辑；根据条件分支处理，使用常量 0x76c、0x76b、0xfffffffd，返回处理结果。
// 名称：av_timegm
// 地址：0x29ec0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_timegm(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = param_1[5];
  iVar3 = param_1[4] + 1;
  if (iVar3 < 3) {
    iVar1 = param_1[4] + 0xd;
  }
  else {
    uVar2 = uVar2 + 0x76c;
    iVar1 = iVar3;
  }
  if (iVar3 < 3) {
    uVar2 = uVar2 + 0x76b;
  }
  uVar4 = uVar2 + 3 & (int)uVar2 >> 0x20;
  if (uVar2 < 0xfffffffd) {
    uVar4 = uVar2;
  }
  return ((uVar2 * 0x16d + (iVar1 * 0x99 + -0x1c9) / 5 + param_1[3] + ((int)uVar4 >> 2)) -
         (int)uVar2 / 100) * 0x15180 + ((int)uVar2 / 400) * 0x15180 + -0x7926b380 +
         param_1[2] * 0xe10 + param_1[1] * 0x3c + *param_1;
}
