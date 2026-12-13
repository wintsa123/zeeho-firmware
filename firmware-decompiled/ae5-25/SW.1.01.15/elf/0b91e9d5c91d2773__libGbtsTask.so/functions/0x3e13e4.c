// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e13e4
// 地址：0x3e13e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e13e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  cVar1 = *(char *)(DAT_6b370000 + 0x6b370001);
  while( true ) {
    if (cVar1 != '\0') {
      FUN_003e0eca(DAT_6b300006,(DAT_6b370000 & 1) != 0,param_3,param_4,param_4);
      (*_DAT_4f380002)(0x19,0,(uint)*(byte *)(DAT_6b370000 + 0x6b370001) * 0x32,0,0);
      DAT_6b370000 = DAT_6b370000 + 1 & 7;
      return;
    }
    iVar3 = iVar3 + 1;
    uVar2 = DAT_6b370000 + 1 & 7;
    DAT_6b370000 = (byte)uVar2;
    if (7 < iVar3) break;
    cVar1 = *(char *)(uVar2 + 0x6b370001);
  }
  (*_DAT_4f340002)(0x19,0);
  DAT_6b370000 = 0;
  return;
}
