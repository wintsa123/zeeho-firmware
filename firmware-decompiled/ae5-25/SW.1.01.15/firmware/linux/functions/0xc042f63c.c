// 功能：销毁 params。
// 名称：destroy_params
// 地址：0xc042f63c
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_params(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  if (param_2 == 0) {
    return;
  }
  iVar2 = param_2 * 0x14 + param_1;
  do {
    pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0xc);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x10));
    }
    param_1 = param_1 + 0x14;
  } while (param_1 != iVar2);
  return;
}
