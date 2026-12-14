// 功能：生成 16 位近似高斯伪随机数：推进种子并按高 9 位索引查找 DAT_000bff48 表。
// 名称：WebRtcSpl_RandN
// 地址：0x8ec24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_RandN(void)

{
  uint uVar1;

  uVar1 = WebRtcSpl_IncreaseSeed();
  return (int)*(short *)(&DAT_000bff48 + (uVar1 >> 0x17) * 2);
}
