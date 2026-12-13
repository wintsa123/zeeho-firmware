// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041d2e0
// 地址：0x41d2e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041d2e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 local_18;

  cVar1 = *(char *)(param_1 + 0x12);
  iVar2 = **(int **)(param_1 + 4);
  if ((~(*(byte *)(iVar2 + 0x79) >> 1) & 0x1f) == 0) {
    *(undefined1 *)(param_1 + 0x12) = DAT_185c001a;
    cVar3 = '\x1c';
  }
  else {
    *(undefined1 *)(param_1 + 0x12) = DAT_185c001c;
    cVar3 = '\x1b';
  }
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 4;
  local_18 = param_4;
  (*_DAT_78cd0001)(*(undefined1 *)(iVar2 + 0x75),cVar3 == '\x1b',1);
  if (*(char *)(param_1 + 0x12) != cVar1) {
    local_18 = CONCAT13(*(undefined1 *)(iVar2 + 0x75),
                        CONCAT12(cVar3,CONCAT11(*(char *)(param_1 + 0x12),
                                                *(undefined1 *)(param_1 + 0x14))));
    (*_DAT_185c0001)(0x15,&local_18);
  }
  return;
}
