// 功能：实现 GetPhyRxPktReceived：查询、读取或获取所需数据；调用 FUN_00114e2c，返回处理结果。
// 名称：GetPhyRxPktReceived
// 地址：0x11629a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int GetPhyRxPktReceived(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_00114e2c(param_1,0);
  iVar2 = FUN_00114e2c(param_1,3);
  iVar3 = FUN_00114e2c(param_1,6);
  return iVar3 + iVar1 + iVar2;
}
