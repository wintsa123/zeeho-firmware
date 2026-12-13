// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f9d08
// 地址：0xf9d08
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f9d08(uint param_1,int param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_2 == 0) {
    *param_5 = param_3 + 1 & 0x7fffffe;
    *param_6 = param_4 + 1U & 0x7fffffe;
    return;
  }
  if (param_4 == 0) {
    *param_5 = param_1 + 1 & 0x7fffffe;
    *param_6 = param_2 + 1U & 0x7fffffe;
    return;
  }
  uVar1 = thunk_EXT_FUN_100b854e(param_1 << 8);
  uVar2 = thunk_EXT_FUN_100b854e(param_3 << 8,param_4);
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  if (param_3 <= param_1) {
    param_1 = param_3;
  }
  iVar3 = thunk_EXT_FUN_100b854e(param_1 << 8,uVar2);
  *param_5 = param_1 + 1 & 0x7fffffe;
  *param_6 = iVar3 + 1U & 0x7fffffe;
  return;
}
