// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023f08
// 地址：0x23f08
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00023f08(int *param_1)

{
  uint *puVar1;
  int iVar2;

  puVar1 = (uint *)*param_1;
  if ((1 < *puVar1) || (puVar1[1] + 1 < (puVar1[2] & 0x7fffffff))) {
    QString::reallocData((uint)param_1,SUB41(puVar1[1] + 1,0));
  }
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0xb) < '\0') {
    *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) & 0x7f;
  }
  return;
}
