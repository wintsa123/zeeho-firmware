// 功能：内部函数：作为内部辅助例程执行数据处理；调用 send、__errno_location、poll、__xmlIOErr，使用字符串 "send failed "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067b10
// 地址：0x67b10
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00067b10(int param_1,int param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  pollfd local_28;
  int iStack_20;

  iVar3 = 0;
  local_28.fd = param_1;
  local_28._4_4_ = param_2;
  iStack_20 = param_3;
  while( true ) {
    while( true ) {
      if (param_3 <= iVar3) {
        return iVar3;
      }
      sVar1 = send(*(int *)(param_1 + 0x14),(void *)(param_2 + iVar3),param_3 - iVar3,0);
      if (sVar1 < 1) break;
      iVar3 = iVar3 + sVar1;
    }
    if ((sVar1 == -1) && (piVar2 = __errno_location(), *piVar2 != 0xb)) break;
    local_28.fd = *(int *)(param_1 + 0x14);
    local_28.events = 4;
    poll(&local_28,1,60000);
  }
  __xmlIOErr(10,0,"send failed\n");
  if (iVar3 == 0) {
    return -1;
  }
  return iVar3;
}
