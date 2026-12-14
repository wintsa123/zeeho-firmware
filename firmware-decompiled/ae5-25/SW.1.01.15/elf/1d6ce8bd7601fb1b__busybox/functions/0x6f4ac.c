// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f194，使用字符串 "ip addr add 127.0.0.1/8 dev %iface%"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006f4ac
// 地址：0x6f4ac
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0006f4ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0006f194("ip addr add 127.0.0.1/8 dev %iface%",param_1,param_2);
  iVar2 = FUN_0006f194("ip link set %iface% up",param_1,param_2);
  iVar2 = iVar2 + iVar1;
  if (iVar2 != 2) {
    iVar2 = 0;
  }
  return iVar2;
}
