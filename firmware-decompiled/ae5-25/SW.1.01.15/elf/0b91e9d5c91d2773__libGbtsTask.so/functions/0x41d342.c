// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041d342
// 地址：0x41d342
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041d342(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 local_10;

  cVar2 = DAT_7310000d;
  if (-1 < (int)((uint)DAT_82880007 << 0x1c)) {
    local_10 = param_4;
    thunk_EXT_FUN_b4031002();
    return;
  }
  cVar1 = *(char *)(param_1 + 0x12);
  *(char *)(param_1 + 0x12) = DAT_7310000d;
  if (cVar2 == DAT_7310001c) {
    uVar3 = 0x1e;
  }
  else {
    uVar3 = 0x1f;
  }
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfb;
  if (cVar2 != cVar1) {
    local_10 = (uint)CONCAT12(uVar3,CONCAT11(cVar2,*(undefined1 *)(param_1 + 0x14)));
    (*_DAT_a9a40001)(0x15,&local_10);
  }
  return;
}
