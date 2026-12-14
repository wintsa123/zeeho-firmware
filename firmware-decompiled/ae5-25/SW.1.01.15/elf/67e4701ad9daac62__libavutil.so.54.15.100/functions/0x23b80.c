// 功能：实现 av_compare_mod：检查条件或比较数据并返回判断结果；根据条件分支处理。
// 名称：av_compare_mod
// 地址：0x23b80
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined8
av_compare_mod(uint param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = (param_2 - param_4) - (uint)(param_1 < param_3) & (param_6 - 1) + (uint)(param_5 != 0);
  uVar1 = param_1 - param_3 & param_5 - 1;
  bVar3 = uVar2 <= param_6 >> 1;
  if (param_6 >> 1 == uVar2) {
    bVar3 = uVar1 <= (param_5 >> 1 | param_6 << 0x1f);
  }
  if (!bVar3) {
    bVar3 = uVar1 < param_5;
    uVar1 = uVar1 - param_5;
    uVar2 = (uVar2 - param_6) - (uint)bVar3;
  }
  return CONCAT44(uVar2,uVar1);
}
