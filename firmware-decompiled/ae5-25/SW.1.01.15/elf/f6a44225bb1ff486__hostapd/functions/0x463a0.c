// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004618c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000463a0
// 地址：0x463a0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000463a0(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 local_34;
  byte local_30;
  undefined3 uStack_2f;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  bVar2 = 0;
  for (iVar3 = 0; param_2[3] != iVar3; iVar3 = iVar3 + 1) {
    bVar1 = *(byte *)(param_2[2] + iVar3) & 0x7f;
    if (bVar1 == 2) {
      bVar2 = bVar2 | 1;
    }
    else if (bVar1 == 4) {
      bVar2 = bVar2 | 2;
    }
    else if (bVar1 == 0xb) {
      bVar2 = bVar2 | 4;
    }
    else if (bVar1 == 0x16) {
      bVar2 = bVar2 | 8;
    }
  }
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = 2;
  local_1c = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_18 = 0;
  local_3c = *(undefined4 *)*param_2;
  _local_30 = CONCAT31((int3)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                             >> 8),bVar2);
  _uStack_38 = CONCAT22((short)((uint)uStack_28 >> 0x10),*(undefined2 *)((undefined4 *)*param_2 + 1)
                       );
  local_34 = param_2[1];
  uStack_20 = uStack_28;
  uStack_14 = uStack_28;
  FUN_0004618c(param_1,&local_40,0x30);
  return;
}
