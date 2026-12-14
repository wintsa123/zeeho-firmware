// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x401、0x8001，返回处理结果。
// 名称：FUN_0009a2a4
// 地址：0x9a2a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0009a2a4(byte *param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;

  pbVar1 = param_1 + param_2;
  uVar2 = 0;
  for (; pbVar1 != param_1; param_1 = param_1 + 1) {
    uVar2 = (uVar2 + *param_1) * 0x401;
    uVar2 = uVar2 ^ uVar2 >> 6;
  }
  pbVar1 = param_3 + param_4;
  uVar2 = (uVar2 + 0x3a) * 0x401;
  uVar2 = uVar2 ^ uVar2 >> 6;
  for (; pbVar1 != param_3; param_3 = param_3 + 1) {
    uVar2 = (uVar2 + *param_3) * 0x401;
    uVar2 = uVar2 ^ uVar2 >> 6;
  }
  return (uVar2 * 9 ^ uVar2 * 9 >> 0xb) * 0x8001;
}
