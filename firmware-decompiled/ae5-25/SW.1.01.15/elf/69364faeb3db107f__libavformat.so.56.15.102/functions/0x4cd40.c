// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0004cd40
// 地址：0x4cd40
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0004cd40(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 4;
  uVar3 = 0;
  do {
    uVar1 = avio_r8(param_1);
    uVar3 = uVar1 & 0x7f | uVar3 << 7;
    if (-1 < (int)(uVar1 << 0x18)) {
      return uVar3;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return uVar3;
}
