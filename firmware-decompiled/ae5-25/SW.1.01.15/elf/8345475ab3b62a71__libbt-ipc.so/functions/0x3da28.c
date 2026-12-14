// 功能：AT_INDICATE_STAT 的 LE GATT 断连分支：构造 0xf 类事件结构并经 mBTGattCbk 上报 GATT 断连后再调用 AT_INDICATE 输出。
// 名称：FUN_0003da28
// 地址：0x3da28
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0003da28(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_r9;
  undefined1 uStack00000010;
  undefined1 uStack00000020;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;

  uStack00000030 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack00000034 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack00000038 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack00000028 = 0;
  _uStack00000020 = 0xf0000000f;
  uStack0000002c = 0;
  uStack0000003c = 0;
  uStack00000044 = 0;
  uStack0000004c = 0;
  uStack00000054 = 0;
  uStack0000005c = 0;
  uStack00000064 = 0;
  piVar2 = *(int **)(unaff_r9 + 0x1394);
  piVar1 = (int *)*piVar2;
  uStack00000040 = uStack00000030;
  uStack00000048 = uStack00000030;
  uStack00000050 = uStack00000030;
  uStack00000058 = uStack00000030;
  uStack00000060 = uStack00000030;
  uStack00000068 = uStack00000030;
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
  }
  else {
    bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk");
    (**(code **)*piVar2)(&uStack00000010,3,&uStack00000020);
  }
  AT_INDICATE();
  return;
}
