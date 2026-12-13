// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ebfbe
// 地址：0x3ebfbe
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ebfbe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  _DAT_010a0000 = 0;
  cVar1 = DAT_08a40000;
  uVar4 = (uint)_DAT_08a40000 & 0xff;
  if (7 < uVar4) {
    (*_DAT_08a40000)(0,0x18b,_DAT_08a40000,param_4,param_1);
    param_1 = thunk_EXT_FUN_b4031008();
  }
  uVar3 = (uint)_DAT_270c0001;
  thunk_EXT_FUN_b4031008(&DAT_013c0000,param_1,uVar3 - 4);
  uVar3 = uVar3 - 4;
  iVar2 = uVar4 * 4;
  _DAT_010a0000 = uVar3;
  *(short *)(iVar2 + 0xdf40000) = (short)uVar3;
  *(undefined2 *)(iVar2 + 0xdf40002) = 0;
  _DAT_08a40000 = (code *)CONCAT31(_DAT_08a40001,cVar1 + '\x01');
  FUN_003ebf4a(param_3,param_2,uVar3 & 0xff);
  return;
}
