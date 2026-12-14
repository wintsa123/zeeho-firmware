// 功能：内部函数：作为内部辅助例程执行数据处理；调用 poll、__errno_location，根据条件分支处理，返回处理结果。
// 名称：FUN_0007026c
// 地址：0x7026c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007026c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  pollfd local_10;

  if (param_2 == 0) {
    local_10.events = 1;
    uVar3 = 0x19;
  }
  else {
    uVar3 = 0x1c;
    local_10.events = 4;
  }
  local_10.revents = 0;
  local_10.fd = param_1;
  iVar1 = poll(&local_10,1,100);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  if ((local_10.revents & uVar3) == 0) {
    iVar1 = -0xb;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
