// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa4a、0xa6c、0xa44。
// 名称：FUN_000c07a6
// 地址：0xc07a6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c07a6(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 local_24;
  int iStack_20;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined2 local_10;
  undefined2 uStack_e;
  int local_c;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_1c = param_1 + 0xa4a;
  local_18 = *(undefined4 *)(param_1 + 0xa6c);
  _local_10 = CONCAT22((short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
                              >> 0x10),(short)param_2);
  iStack_20 = param_1 + 0xa44;
  if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x28c) != 0) && (param_2 == 0)) {
    local_c = param_1 + 0xa0e;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x28c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(param_1 + 0x128),&local_24);
  }
  return;
}
