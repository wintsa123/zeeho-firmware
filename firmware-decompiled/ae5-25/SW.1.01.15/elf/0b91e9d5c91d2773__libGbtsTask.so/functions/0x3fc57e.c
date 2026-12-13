// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fc57e
// 地址：0x3fc57e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fc57e(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = (*_DAT_0d400000)();
  if ((iVar1 != 0) && (DAT_b6000001 != '\0')) {
    if (DAT_3d200008 == '\0') {
      if ((param_2 == 1) && (DAT_732f0001 == '\x01')) {
        (*_DAT_11300001)(0);
      }
      else if (DAT_732f0001 == '\0' && param_2 == 0) {
        (*_DAT_11300001)(1);
      }
    }
    thunk_EXT_FUN_b4031000(param_1,param_2,param_3);
  }
  return;
}
