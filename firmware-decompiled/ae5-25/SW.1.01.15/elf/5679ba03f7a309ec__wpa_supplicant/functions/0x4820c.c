// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、frame，使用字符串 "RSN: IBSS TX Auth frame (SEQ %d) to %02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004820c
// 地址：0x4820c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004820c(int param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 uStack_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined2 uStack_24;
  ushort uStack_22;
  int local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *param_2;
  local_38 = 0xb0;
  local_30 = *(undefined2 *)(param_2 + 1);
  local_2a = *(undefined2 *)(param_1 + 0x48);
  local_2e = (undefined2)*(undefined4 *)(param_1 + 0x44);
  uStack_2c = (undefined2)((uint)*(undefined4 *)(param_1 + 0x44) >> 0x10);
  local_18 = 0;
  local_28 = *(undefined4 *)(param_1 + 0xdc);
  local_20 = param_3 << 0x10;
  uStack_1c._2_2_ = (ushort)((uint)uStack_14 >> 0x10);
  uVar1 = uStack_1c._2_2_;
  uStack_1c = (uint)uStack_1c._2_2_ << 0x10;
  _uStack_24 = CONCAT22(uVar1,*(undefined2 *)(param_1 + 0xe0));
  FUN_000204c8(2,"RSN: IBSS TX Auth frame (SEQ %d) to %02x:%02x:%02x:%02x:%02x:%02x",param_3,
               *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
  pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x58);
  if (pcVar3 == (code *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 0x128),&local_38,0x1e,0,0,0,0,0,0);
  }
  return uVar2;
}
