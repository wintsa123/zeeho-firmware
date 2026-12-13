// 功能：功能未能确认；可见对 elevator_find、__request_module 的调用。
// 名称：elevator_get
// 地址：0xc0518e28
// 组件：Linux
// 反编译器：Ghidra 12.2

int elevator_get(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = elevator_find();
  if (iVar1 == 0) {
    param_2 = param_2 & 1;
  }
  else {
    param_2 = 0;
  }
  if (param_2 != 0) {
    __request_module(1,"%s-iosched",param_1);
    iVar1 = elevator_find(param_1);
  }
  if ((iVar1 == 0) || (iVar2 = try_module_get(*(undefined4 *)(iVar1 + 0x74)), iVar2 == 0)) {
    return 0;
  }
  return iVar1;
}
