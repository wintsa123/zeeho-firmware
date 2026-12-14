// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00037d10
// 地址：0x37d10
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_00037d10(int *param_1,int param_2,uint param_3,uint *param_4)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = param_2 - 1;
  if (-1 < (int)uVar2) {
    pbVar1 = (byte *)(param_2 + *param_1);
    do {
      pbVar1 = pbVar1 + -1;
      if (*pbVar1 == param_3) break;
      bVar3 = uVar2 != 0;
      uVar2 = uVar2 - 1;
    } while (bVar3);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar2;
  }
  return ~uVar2 >> 0x1f;
}
