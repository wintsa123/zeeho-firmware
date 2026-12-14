// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dac68、QAbstractConcatenable::appendLatin1To，读写参数对象字段。
// 名称：FUN_4157bd50
// 地址：0x4157bd50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157bd50(undefined4 *param_1,int *param_2)

{
  int iVar1;

  FUN_414dac68(*param_1);
  iVar1 = *(int *)param_1[1];
  QAbstractConcatenable::appendLatin1To((char *)((int *)param_1[1])[1],iVar1,(QChar *)*param_2);
  *param_2 = *param_2 + iVar1 * 2;
  return;
}
