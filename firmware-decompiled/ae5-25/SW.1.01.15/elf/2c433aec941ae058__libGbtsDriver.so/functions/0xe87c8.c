// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e87c8
// 地址：0xe87c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000e87c8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint local_18;

  local_18 = param_4 & 0xffffff00;
  if (param_1 == 0) {
    (*(code *)0xfc)(0,0x42f,1,0x85);
    thunk_EXT_FUN_10002b7e();
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = (uint)*(byte *)(iVar3 + 0x2b5) * 0x28;
  if (((iVar2 == -0x264) || (*(int *)(iVar2 + 0x264) == 0)) ||
     (*(int *)(iVar2 + 0x264) == *(int *)(iVar2 + 0x268))) {
    if ((DAT_00057a27 == '\0') ||
       (cVar1 = DAT_00057a27 + -1, bVar4 = DAT_00057a27 == '\x01', DAT_00057a27 = cVar1, bVar4)) {
      (*(code *)0x1b82)(0x73,0x80000);
    }
  }
  else {
    (*(code *)0x1c6c)(iVar2 + 0x264,&local_18,1,*(byte *)(iVar3 + 0x2b5) + 2);
    if ((*(char *)(iVar3 + 0xf0) == '\x01') && ((char)local_18 == '\x02')) {
      (*(code *)0x6f745376)(iVar3);
    }
    if ((DAT_00057a27 == '\0') ||
       (cVar1 = DAT_00057a27 + -1, bVar4 = DAT_00057a27 == '\x01', DAT_00057a27 = cVar1, bVar4)) {
      (*(code *)0x1b82)(0x73,0x80000);
    }
  }
  if (param_1 != 0) {
    (*(code *)0x3b)(param_1);
  }
  return 0;
}
