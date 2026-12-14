// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000841c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016e20
// 地址：0x16e20
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00016e20(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == (byte *)0x0) {
    return;
  }
  uVar4 = (uint)*param_1;
  if (-1 < (char)(&DAT_000841c0)[uVar4]) {
    return;
  }
  iVar1 = 0;
  iVar2 = 1;
  if (uVar4 == 0x5b) {
    uVar4 = 0x5d;
  }
  do {
    if (param_1[iVar2] == uVar4) {
      iVar3 = iVar2 + 1;
      if (param_1[iVar2 + 1] != uVar4) {
        param_1[iVar1] = 0;
        return;
      }
      param_1[iVar1] = (byte)uVar4;
    }
    else {
      param_1[iVar1] = param_1[iVar2];
      iVar3 = iVar2;
    }
    iVar2 = iVar3 + 1;
    iVar1 = iVar1 + 1;
  } while( true );
}
