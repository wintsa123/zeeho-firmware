// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004116e8
// 地址：0x4116e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004116e8(int param_1,undefined4 param_2)

{
  undefined1 local_24;
  undefined1 local_23 [7];
  int iStack_1c;
  undefined4 local_18;

  local_24 = 1;
  local_23[0] = *(undefined1 *)(param_1 + 0x1f2);
  iStack_1c = param_1;
  local_18 = param_2;
  (*_DAT_18500000)(&DAT_18500000,1,2,&local_24,2,0xe4,0);
  if ((DAT_02fd0014 != '\0') && (*(char *)(param_1 + 0x2f8) != '\x02')) {
    (*_DAT_18500000)(0x799b0000,1,2,local_23,1,0xe9,0);
  }
  DAT_17a40005 = DAT_17a40005 & 0xfe;
  thunk_EXT_FUN_b4031006(param_1,local_18);
  return;
}
