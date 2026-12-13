// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041b252
// 地址：0x41b252
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0041b252(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;

  if (0x20 < param_1) {
    (*_DAT_e4300001)(0,0x8f,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  thunk_EXT_FUN_b403100a(0xe4540001,param_3,param_1);
  uVar2 = param_1 & 0xfffffffc;
  *(undefined4 *)(&DAT_e4300001 + uVar2) = 0;
  thunk_EXT_FUN_b403100a(0xe4c80001,param_3 + param_1,param_1);
  *(undefined4 *)(uVar2 + 0xe4300025) = 0;
  _DAT_e4300049 = 0;
  thunk_EXT_FUN_b4031000(0xe4c80001,param_2,param_1);
  *(undefined4 *)(uVar2 + 0xe4c80001) = 0;
  if (param_1 == 0x20) {
    (*_DAT_b5100001)();
  }
  else {
    (*_DAT_63980001)();
  }
  cVar1 = (*_DAT_639c0001)(0x63940001,0xe4c80001,&DAT_e4300001);
  if (cVar1 == '\x01') {
    thunk_EXT_FUN_b403100a(param_4,0xe47c0001,param_1);
  }
  return cVar1;
}
