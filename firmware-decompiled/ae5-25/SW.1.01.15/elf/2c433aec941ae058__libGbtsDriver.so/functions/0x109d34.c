// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00109d34
// 地址：0x109d34
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00109d34(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;

  if (0x20 < param_1) {
    (*(code *)0xfc)(0,0x8f,1,0x85);
    thunk_EXT_FUN_10002b7e();
  }
  thunk_EXT_FUN_100b83c8(0x1e430,param_3,param_1);
  uVar2 = param_1 & 0xfffffffc;
  *(undefined4 *)(uVar2 + 0x1e430) = 0;
  thunk_EXT_FUN_100b83c8(0x1e454,param_3 + param_1,param_1);
  *(undefined4 *)(uVar2 + 0x1e454) = 0;
  _LAB_0001e478 = 0;
  thunk_EXT_FUN_10000d68(&LAB_0001e4c8,param_2,param_1);
  *(undefined4 *)(&LAB_0001e4c8 + uVar2) = 0;
  if (param_1 == 0x20) {
    (*(code *)&SUB_e5bcf8a0)();
  }
  else {
    (*CsrAbcspTxMsgInitRead)();
  }
  cVar1 = (*_CsrAbcspTxMsgInitRead)(&LAB_0001e47c,&LAB_0001e4c8,0x1e430);
  if (cVar1 == '\x01') {
    thunk_EXT_FUN_100b83c8(param_4,&LAB_0001e47c,param_1);
  }
  return cVar1;
}
