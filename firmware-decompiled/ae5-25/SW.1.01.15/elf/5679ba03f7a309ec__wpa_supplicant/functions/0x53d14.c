// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053d14
// 地址：0x53d14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00053d14(int param_1,int param_2)

{
  int iVar1;

  if (((param_2 != 0) && (param_1 != 0)) && (iVar1 = FUN_00053cd6(), iVar1 != 0)) {
    *(undefined2 *)(iVar1 + 0x606) = 0;
  }
  return;
}
