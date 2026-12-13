// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0003e098
// 地址：0x3e098
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003e098(int param_1,int param_2)

{
  int local_c;

  if (param_1 == 0) {
    param_1 = param_2;
  }
  else {
    for (local_c = param_1; *(int *)(local_c + 0x24) != 0; local_c = *(int *)(local_c + 0x24)) {
    }
    *(int *)(local_c + 0x24) = param_2;
    if (param_2 != 0) {
      *(int *)(param_2 + 0x28) = local_c;
    }
    FUN_0003df08(param_1,6,0,local_c);
  }
  return param_1;
}
