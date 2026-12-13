// 功能：功能未能确认；可见对 clear_wb_congested、__wake_up 的调用。
// 名称：__freed_request
// 地址：0xc051a824
// 组件：Linux
// 反编译器：Ghidra 12.2

void __freed_request(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = param_1[param_2 + 2];
  if ((iVar1 < *(int *)(iVar2 + 0x270)) && (param_1 == (int *)(iVar2 + 0x1c))) {
    clear_wb_congested(*(undefined4 *)(iVar2 + 0x148));
    iVar1 = param_1[param_2 + 2];
  }
  if (iVar1 + 1U <= *(uint *)(iVar2 + 0x268)) {
    if (param_1 + param_2 * 2 + 7 != (int *)param_1[param_2 * 2 + 7]) {
      __wake_up(param_1 + param_2 * 2 + 7,3,1,0,param_4);
    }
    param_1[0xb] = param_1[0xb] & ~(2U - param_2);
  }
  return;
}
