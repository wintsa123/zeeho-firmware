// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3126、FUN_000204c8、on，使用字符串 "TDLS: TDLS prohibited based on (Re)Associatio…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003fc8c
// 地址：0x3fc8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fc8c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_1a8 [128];
  int local_128;
  byte local_7d;

  if ((((param_2 != 0) && (iVar1 = FUN_000c3126(param_2,param_3,auStack_1a8,0), iVar1 != -1)) &&
      (local_128 != 0)) && (4 < local_7d)) {
    if ((*(int *)(param_1 + 0x4c8) == 0) && ((int)((uint)*(byte *)(local_128 + 4) << 0x19) < 0)) {
      FUN_000204c8(2,"TDLS: TDLS prohibited based on (Re)Association Response IEs");
      *(undefined4 *)(param_1 + 0x4c8) = 1;
    }
    if ((*(int *)(param_1 + 0x4cc) == 0) && (*(char *)(local_128 + 4) < '\0')) {
      FUN_000204c8(2,"TDLS: TDLS channel switch prohibited based on (Re)Association Response IEs");
      *(undefined4 *)(param_1 + 0x4cc) = 1;
    }
  }
  return;
}
