// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ec58，操作全局量 LAB_0009ebc4_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000869f6
// 地址：0x869f6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000869f6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  undefined4 uStack_8;

  if (*(int *)(param_1 + 0xa74) == 0) {
    return -1;
  }
  local_c = 0;
  local_10 = param_3;
  uStack_8 = param_3;
  iVar1 = FUN_0009ec58(**(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28),&LAB_0009ebc4_1,&local_10
                      );
  if (iVar1 == 0) {
    iVar1 = -(uint)(local_c == 0);
  }
  return iVar1;
}
