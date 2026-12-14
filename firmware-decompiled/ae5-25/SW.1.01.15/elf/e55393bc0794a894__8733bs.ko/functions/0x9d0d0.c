// 功能：实现 PHY_GetTxPowerTrackingOffset：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0x71d7、0x9621，返回处理结果。
// 名称：PHY_GetTxPowerTrackingOffset
// 地址：0x9d0d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int PHY_GetTxPowerTrackingOffset(int param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  if (*(char *)(iVar1 + 0x71d7) == '\0') {
    return 0;
  }
  if ((param_3 < 0x17) && ((0x400814U >> (param_3 & 0xff) & 1) != 0)) {
    return (int)*(char *)(iVar1 + 0x9621);
  }
  return (int)*(char *)(iVar1 + param_2 + 0x9619);
}
