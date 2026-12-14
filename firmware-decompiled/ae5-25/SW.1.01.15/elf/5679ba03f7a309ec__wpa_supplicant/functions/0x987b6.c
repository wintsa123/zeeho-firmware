// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b0f4，操作全局量 LAB_000987f0、LAB_000987d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000987b6
// 地址：0x987b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000987b6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x574);
  iVar1 = FUN_0008b0f4();
  if (iVar1 == 2) {
    if (iVar2 != 3) goto LAB_000987f0;
  }
  else {
    if (iVar1 == 1) {
      if (iVar2 != 0) goto LAB_000987d8;
LAB_000987ee:
      if (param_2 == 0) {
        return true;
      }
      goto LAB_000987f0;
    }
    if (iVar2 != 0) {
LAB_000987d8:
      if (iVar2 != 3) {
        if (iVar2 == 1) goto LAB_000987f0;
        if (iVar2 != 2) {
          return false;
        }
        goto LAB_000987ee;
      }
    }
  }
  if (param_2 == 0) {
    return true;
  }
  if (iVar2 != 2) {
    return false;
  }
LAB_000987f0:
  return param_2 == 0x7e;
}
