// 功能：功能未能确认；检查函数指针 DAT_000e4c1c 是否为空。
// 名称：FUN_0002963a
// 地址：0x2963a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002963a(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int local_14;

  if (DAT_000e4c1c == (code *)0x0) {
    FUN_000295ac(9,param_3,param_4,param_5);
    local_14 = *param_1 + param_2;
    *param_1 = local_14;
    FUN_000295ac(10,param_3,param_4,param_5);
  }
  else {
    local_14 = (*DAT_000e4c1c)(param_1,param_2,param_3,param_4,param_5);
  }
  return local_14;
}
