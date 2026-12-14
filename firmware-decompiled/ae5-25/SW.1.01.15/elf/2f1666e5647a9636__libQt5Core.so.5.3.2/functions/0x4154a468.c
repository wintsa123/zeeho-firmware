// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a430，操作全局量 DAT_416621f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154a468
// 地址：0x4154a468
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154a468(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  ushort uVar1;
  int extraout_r1;
  int extraout_r2;
  int iVar2;
  undefined2 *puVar3;

  puVar3 = (undefined2 *)(param_1 + param_2 * 2 + -2);
  iVar2 = 0;
  *param_4 = 0;
  while( true ) {
    if (param_3 <= param_2) {
      return param_2;
    }
    puVar3 = puVar3 + 1;
    uVar1 = FUN_4154a430(*puVar3);
    iVar2 = (int)(char)(&DAT_416621f0)[iVar2 * 0x13 + (uint)uVar1];
    if (iVar2 < 0) break;
    param_2 = extraout_r1 + 1;
    param_3 = extraout_r2;
  }
  if (iVar2 == -1) {
    return extraout_r1;
  }
  return extraout_r1 + -1;
}
