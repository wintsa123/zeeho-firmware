// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x338、0x328、0x3ff，返回处理结果。
// 名称：FUN_4192ae26
// 地址：0x4192ae26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4192ae26(int param_1,int param_2)

{
  int iVar1;

  if ((param_2 < 0) || (iVar1 = *(int *)(param_1 + 0x338), *(int *)(iVar1 + 4) <= param_2)) {
    return *(uint *)(param_1 + 0x328);
  }
  return (*(ushort *)(iVar1 + param_2 * 8 + *(int *)(iVar1 + 0xc) + 2) & 0x3ff) >> 5;
}
