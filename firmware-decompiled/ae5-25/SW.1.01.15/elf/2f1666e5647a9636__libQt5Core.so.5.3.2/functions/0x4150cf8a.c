// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_4150cf8a
// 地址：0x4150cf8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150cf8a(ushort *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;

  pbVar1 = param_2 + param_3;
  for (; param_2 != pbVar1; param_2 = param_2 + 1) {
    *param_1 = (ushort)*param_2;
    param_1 = param_1 + 1;
  }
  return;
}
