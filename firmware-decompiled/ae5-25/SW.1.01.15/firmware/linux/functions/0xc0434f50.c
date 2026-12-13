// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：sys_sched_get_priority_max
// 地址：0xc0434f50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sched_get_priority_max(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
  case 3:
  case 5:
  case 6:
    uVar1 = 0;
    break;
  case 1:
  case 2:
    return 99;
  default:
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
