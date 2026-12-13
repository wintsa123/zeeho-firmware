// 功能：功能未能确认；可见对 find_vpid、pid_task 的调用。
// 名称：gckOS_GetProcessNameByPid
// 地址：0xc056e8b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GetProcessNameByPid(undefined4 param_1,size_t param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = find_vpid();
  iVar2 = pid_task(uVar1,0);
  if (iVar2 == 0) {
    return 0xffffffed;
  }
  strncpy(param_3,(char *)(iVar2 + 0x30c),param_2);
  return 0;
}
