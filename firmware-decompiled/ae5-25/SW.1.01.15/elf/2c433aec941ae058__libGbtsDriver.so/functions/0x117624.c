// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117624
// 地址：0x117624
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char FUN_00117624(int *param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_20 [6];
  undefined1 local_1a;
  undefined1 local_19;

  if ((param_2 != 0) && (param_1 != (int *)0x0)) {
    thunk_EXT_FUN_100baa98(auStack_20);
    local_1a = param_3;
    local_19 = param_4;
    if (*param_1 == 0) {
      iVar2 = FUN_00037f10(0x1ab1c,1);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        return -1;
      }
      *(undefined1 *)((int)param_1 + 5) = 0;
    }
    if ((uint)*(byte *)((int)param_1 + 5) < (uint)*(byte *)(param_1 + 1)) {
      thunk_EXT_FUN_100baab2(*param_1 + (uint)*(byte *)((int)param_1 + 5) * 8,auStack_20);
      cVar1 = *(char *)((int)param_1 + 5);
      *(char *)((int)param_1 + 5) = cVar1 + '\x01';
      return cVar1;
    }
  }
  return -1;
}
