// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00417ec6
// 地址：0x417ec6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00417ec6(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 == 0x14) {
    if (*(char *)(param_1 + 0xce) == '%') {
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x4000;
    }
    (*_DAT_85dc0001)(param_1,0x10);
  }
  else {
    uVar1 = thunk_EXT_FUN_b4031008(param_1);
  }
  return uVar1;
}
