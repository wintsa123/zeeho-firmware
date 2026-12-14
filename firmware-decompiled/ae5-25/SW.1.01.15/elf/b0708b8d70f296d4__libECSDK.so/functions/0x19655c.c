// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00195758，操作全局量 LAB_00195660_1，根据条件分支处理。
// 名称：FUN_0019655c
// 地址：0x19655c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019655c(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_14 = param_1;
  local_c = param_2;
  iVar1 = FUN_00195758(&local_14,&LAB_00195660_1);
  if ((iVar1 != -1) && (local_c != 0)) {
    if (local_c == local_10) {
      local_14[-1] = 0;
    }
    else {
      *local_14 = 0;
    }
  }
  return;
}
