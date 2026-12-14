// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f7b4
// 地址：0x1f7b4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

byte * FUN_0001f7b4(byte *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_3 == 0) {
    return (byte *)0x0;
  }
  pbVar1 = param_1;
  do {
    pbVar2 = pbVar1 + 1;
    if (*pbVar1 == param_2) {
      return pbVar1;
    }
    pbVar1 = pbVar2;
  } while (pbVar2 != param_1 + param_3);
  return (byte *)0x0;
}
