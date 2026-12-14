// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "WPA: Tx bit set for GTK, but pairwise keys ar…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040120
// 地址：0x40120
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00040120(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 0x478) != 1)) {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                 "WPA: Tx bit set for GTK, but pairwise keys are used - ignore Tx bit",
                 *(int *)(param_1 + 0x3e4),param_4);
    param_2 = 0;
  }
  return param_2;
}
