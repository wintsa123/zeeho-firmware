// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004234c8
// 地址：0x4234c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004234c8(undefined4 param_1,int param_2,undefined1 param_3)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)(*_DAT_84100001)(param_2 + 5);
  if (puVar1 == (undefined1 *)0x0) {
    return 0;
  }
  *puVar1 = 1;
  puVar1[1] = 2;
  puVar1[2] = param_3;
  puVar1[4] = (char)param_2;
  thunk_EXT_FUN_b403100a(puVar1 + 5,param_1,param_2);
  (*_DAT_177c0005)(puVar1,0xe0060005);
  (*_DAT_8ef40001)(DAT_02f90001,0x80000000);
  return 1;
}
