// 功能：功能未能确认；可见返回表达式 param_1 + 1。
// 名称：FUN_0000d51e
// 地址：0xd51e
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000d51e(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_3 + param_1;
  uVar2 = param_1 + 3;
  while( true ) {
    if (uVar1 <= param_1) {
      return 0;
    }
    if (*(byte *)(uVar2 - 3) == param_2) {
      return param_1;
    }
    if (uVar1 <= param_1 + 1) {
      return 0;
    }
    if (*(byte *)(param_1 + 1) == param_2) {
      return param_1 + 1;
    }
    if (uVar1 <= param_1 + 2) {
      return 0;
    }
    if (*(byte *)(param_1 + 2) == param_2) {
      return param_1 + 2;
    }
    if (uVar1 <= uVar2) {
      return 0;
    }
    if (*(byte *)(param_1 + 3) == param_2) break;
    param_1 = param_1 + 4;
    uVar2 = uVar2 + 4;
  }
  return uVar2;
}
