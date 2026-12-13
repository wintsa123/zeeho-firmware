// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001001ca
// 地址：0x1001ca
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_001001ca(int param_1,undefined4 param_2)

{
  undefined1 local_24;
  undefined1 local_23 [7];
  int iStack_1c;
  undefined4 local_18;

  local_24 = 1;
  local_23[0] = *(undefined1 *)(param_1 + 0x1f2);
  iStack_1c = param_1;
  local_18 = param_2;
  (*(code *)0x639)(0x2fe,1,2,&local_24,2,0xe4,0);
  if ((DAT_00000a04 != '\0') && (*(char *)(param_1 + 0x2f8) != '\x02')) {
    (*(code *)0x639)(0x2fd,1,2,local_23,1,0xe9,0);
  }
  DAT_0005799b = DAT_0005799b & 0xfe;
  thunk_EXT_FUN_100687fe(param_1,local_18);
  return;
}
