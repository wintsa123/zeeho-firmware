// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00102eb4
// 地址：0x102eb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00102eb4(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;

  if (param_3 == 3) {
    if ((param_1 == 0) || (bVar1 = *(byte *)(param_1 + 0x220), bVar1 == 0)) goto LAB_00102f36;
    if (bVar1 < 7) {
      param_5 = 1;
    }
  }
  else if ((param_1 == 0) || (bVar1 = *(byte *)(param_1 + 0x220), bVar1 == 0)) goto LAB_00102f36;
  if ((*(short *)(param_1 + 0x222) == 0x7b1) &&
     ((bVar1 == 0xd6 && (*(short *)(param_1 + 0x224) == 0x2d7)))) {
    uRam00019ca8 = 0;
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
    (*(code *)0x639)(0x213,1,0,0x19ca8,4,0x2f2,0);
    param_5 = 2;
  }
LAB_00102f36:
  thunk_EXT_FUN_10062976(param_1,param_2,param_3,param_4,param_5);
  return;
}
