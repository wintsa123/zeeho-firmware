// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 BKV_CountBlocks、BKV_JumpToBlock、BKV_Scan32Single、BKV_Scan16Single、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0026ffa0
// 地址：0x26ffa0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026ffa0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_2c [2];
  undefined1 auStack_28 [2];
  undefined1 auStack_26 [2];
  int local_24;
  undefined2 local_20;
  int local_1c;

  local_24 = *(int *)(param_1 + 0x34);
  local_20 = *(undefined2 *)(param_1 + 0x38);
  *(undefined2 *)(param_1 + 0x3c) = 1;
  local_1c = __stack_chk_guard;
  uVar1 = BKV_CountBlocks(local_24,local_20,0);
  *(undefined2 *)(param_1 + 0x3a) = uVar1;
  *(undefined1 *)(param_1 + 0x3e) = 5;
  *(undefined2 *)(param_1 + 0x40) = 0xffff;
  *(undefined2 *)(param_1 + 0x42) = 2;
  iVar2 = BKV_JumpToBlock(&local_24,*(undefined2 *)(param_1 + 0x3c));
  if (iVar2 == 0) {
    if (local_24 == 0) {
      *(undefined2 *)(param_1 + 0x3c) = 0;
    }
  }
  else {
    iVar2 = BKV_Scan32Single(&local_24,0x420,local_2c);
    if (iVar2 != 0) {
      *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x18;
      *(undefined2 *)(param_1 + 0x1c) = local_2c[0];
    }
    BKV_Scan16Single(&local_24,0x21,param_1 + 0x2c);
    iVar2 = BKV_Scan16Single(&local_24,0x24,param_1 + 0x42);
    if ((iVar2 == 0) || (2 < *(ushort *)(param_1 + 0x42))) {
      *(undefined2 *)(param_1 + 0x42) = 2;
    }
    CsrPmemFree(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar2 = BKV_Scan16Single(&local_24,0x22,auStack_28);
    if ((iVar2 != 0) && (iVar2 = BKV_Scan16Single(&local_24,0x23,auStack_26), iVar2 != 0)) {
      uVar3 = CsrMemDup(auStack_28,4);
      *(undefined4 *)(param_1 + 0x20) = uVar3;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
