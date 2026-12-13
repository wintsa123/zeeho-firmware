// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f0d82
// 地址：0x3f0d82
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f0d82(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  _DAT_6bb00002 = (*_DAT_27a80001)();
  uVar1 = param_1 + 10 & 0xff;
  if (DAT_2da4e051 < uVar1) {
    uVar1 = (uint)DAT_2da4e051;
  }
  for (; param_1 < uVar1; param_1 = param_1 + 1 & 0xff) {
    thunk_EXT_FUN_b4031002(_DAT_2da4e04d + param_1 * 0x30,param_1 * 6 + _DAT_460c0002);
  }
  if (param_1 < DAT_2da4e051) {
    (*_DAT_24d40001)(0xa5,0,param_1,_DAT_24d40001,param_4);
  }
  else {
    uVar1 = 0;
    if (DAT_24d40009 != 0) {
      do {
        if (*(int *)(_DAT_3df00000 + uVar1 * 0x48) != 0) {
          FUN_003f0b58(uVar1);
        }
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < DAT_24d40009);
      return;
    }
  }
  return;
}
