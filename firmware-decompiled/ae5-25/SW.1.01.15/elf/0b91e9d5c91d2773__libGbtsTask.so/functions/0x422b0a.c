// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00422b0a
// 地址：0x422b0a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00422b0a(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;

  if (param_1 == 0) {
    if (((DAT_8d40000e == param_4) && (DAT_8d40000d == param_3)) &&
       (iVar1 = thunk_EXT_FUN_b403100a(0x8d400007,param_2,6), iVar1 == 0)) {
      return 1;
    }
  }
  else {
    iVar1 = (*_DAT_8d400001)(0x1dc0001);
    if (iVar1 != 0xff) {
      return 1;
    }
  }
  return 0;
}
