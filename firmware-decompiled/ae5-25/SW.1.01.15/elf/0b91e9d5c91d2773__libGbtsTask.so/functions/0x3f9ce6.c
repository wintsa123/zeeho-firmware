// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f9ce6
// 地址：0x3f9ce6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003f9ce6(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint local_18;

  local_18 = param_4 & 0xffffff00;
  if (param_1 == 0) {
    (*_DAT_02600001)(0,&DAT_0ca00000,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = (uint)*(byte *)(iVar3 + 0x2b5) * 0x28;
  if (((iVar2 == -0x7a180004) || (*(int *)(&DAT_7a180004 + iVar2) == 0)) ||
     (*(int *)(&DAT_7a180004 + iVar2) == *(int *)(iVar2 + 0x7a180008))) {
    if ((DAT_7a18000f == '\0') ||
       (cVar1 = DAT_7a18000f + -1, bVar4 = DAT_7a18000f == '\x01', DAT_7a18000f = cVar1, bVar4)) {
      (*_DAT_17780001)(DAT_02f80005,0x80000);
    }
  }
  else {
    (*_DAT_3cb40001)(&DAT_7a180004 + iVar2,&local_18,1,*(byte *)(iVar3 + 0x2b5) + 2);
    if ((*(char *)(iVar3 + 0xf0) == '\x01') && ((char)local_18 == '\x02')) {
      (*_DAT_3cb40001)(iVar3);
    }
    if ((DAT_7a18000f == '\0') ||
       (cVar1 = DAT_7a18000f + -1, bVar4 = DAT_7a18000f == '\x01', DAT_7a18000f = cVar1, bVar4)) {
      (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x80000);
    }
  }
  if (param_1 != 0) {
    (*_DAT_17780001)(param_1);
  }
  return 0;
}
