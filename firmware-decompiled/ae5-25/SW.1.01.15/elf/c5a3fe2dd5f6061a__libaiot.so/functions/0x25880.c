// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffdc00。
// 名称：FUN_00025880
// 地址：0x25880
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00025880(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;

  *param_3 = 0;
  do {
    pbVar2 = (byte *)*param_1;
    if (9 < *pbVar2 - 0x30) {
      return 0xffffdc00;
    }
    iVar1 = *param_3;
    param_2 = param_2 + -1;
    *param_3 = iVar1 * 10;
    *param_1 = pbVar2 + 1;
    *param_3 = (*pbVar2 - 0x30) + iVar1 * 10;
  } while (param_2 != 0);
  return 0;
}
