// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000469d0，读写参数对象字段。
// 名称：FUN_000469ee
// 地址：0x469ee
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000469ee(uint *param_1)

{
  ushort uVar1;
  ushort *puVar2;

  FUN_000469d0();
  puVar2 = (ushort *)param_1[0x85];
  param_1[0x85] = (uint)(puVar2 + 1);
  uVar1 = *puVar2;
  *param_1 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  return;
}
