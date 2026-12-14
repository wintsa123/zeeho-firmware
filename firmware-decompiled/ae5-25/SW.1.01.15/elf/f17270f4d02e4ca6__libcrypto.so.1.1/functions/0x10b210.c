// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0010b210
// 地址：0x10b210
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0010b210(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  uVar1 = -param_3;
  uVar3 = (uint)((uint)(param_1 - param_2) < param_3);
  bVar4 = param_1 != param_2;
  uVar2 = 0;
  if (bVar4) {
    uVar2 = param_3;
  }
  bVar5 = param_3 != 0;
  if ((bVar4 && bVar5) && -1 < (int)uVar2) {
    param_3 = 1;
  }
  if ((!bVar4 || !bVar5) || -1 >= (int)uVar2) {
    param_3 = 0;
  }
  if (uVar1 < (uint)(param_1 - param_2)) {
    uVar3 = 1;
  }
  return uVar3 & param_3;
}
