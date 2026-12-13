// 功能：功能未能确认；可见对 sscanf、halrf_dack_trigger 的调用。
// 名称：halrf_dack_debug_cmd
// 地址：0xee0fa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_dack_debug_cmd(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_40 [10];

  piVar2 = local_40;
  memset(local_40,0,0x28);
  iVar1 = param_2 + 0x10;
  do {
    if (iVar1 != 0) {
      sscanf((char *)(iVar1 + 0x10),"%d",piVar2);
    }
    iVar1 = iVar1 + 0x10;
    piVar2 = (int *)((int)piVar2 + 4);
  } while (iVar1 != param_2 + 0x80);
  halrf_dack_trigger(param_1,local_40[0] == 1);
  return;
}
