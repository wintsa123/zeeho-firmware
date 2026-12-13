// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f9196
// 地址：0x3f9196
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003f9196(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if (param_1 == 0) {
    puVar1 = &DAT_ad300001;
    puVar2 = &DAT_425c0001;
  }
  else {
    puVar1 = &DAT_7a700005;
    puVar2 = &DAT_7a700005;
  }
  thunk_EXT_FUN_48fb100a(puVar1,0x38);
  thunk_EXT_FUN_48fb100a(puVar2,0x4c);
  param_1 = param_1 * 0x28;
  *(undefined4 *)(&DAT_02600001 + param_1) = 0;
  *(undefined4 *)(&DAT_02600005 + param_1) = 0;
  *(undefined4 *)(&DAT_02600009 + param_1) = 0;
  *(undefined4 *)(&DAT_0260000d + param_1) = 0;
  *(undefined4 *)(&DAT_02600011 + param_1) = 0;
  *(undefined4 *)(param_1 + 0x2600015) = 0;
  *(undefined4 *)(param_1 + 0x2600019) = 0;
  *(undefined4 *)(param_1 + 0x260001d) = 0;
  *(undefined4 *)(param_1 + 0x2600021) = 0;
  *(undefined4 *)(param_1 + 0x2600025) = 0;
  return;
}
