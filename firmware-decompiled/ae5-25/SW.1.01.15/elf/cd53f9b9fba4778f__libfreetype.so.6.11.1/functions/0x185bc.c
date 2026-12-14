// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MSB，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000185bc
// 地址：0x185bc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000185bc(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *param_1;
  uVar2 = *param_2;
  iVar1 = FT_MSB((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) |
                 (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f));
  if (iVar1 < 0x1e) {
    *param_1 = uVar3 << (0x1dU - iVar1 & 0xff);
    *param_2 = uVar2 << (0x1dU - iVar1 & 0xff);
    return;
  }
  *param_1 = (int)uVar3 >> (iVar1 - 0x1dU & 0xff);
  *param_2 = (int)uVar2 >> (iVar1 - 0x1dU & 0xff);
  return;
}
