// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_420d3cd8，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7fffffff、0x80000000。
// 名称：FUN_420d3ccc
// 地址：0x420d3ccc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d3ccc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  iVar2 = param_1[1];
  if ((int)(uint)(iVar1 == 0) <= iVar2) {
LAB_420d3cd8:
    param_1[0] = 0;
    param_1[1] = 0;
    *param_2 = 0xffffffff;
    param_2[1] = 0x7fffffff;
    return;
  }
  if (iVar1 == 0 && iVar2 == 0) {
    if ((int)param_2[1] < 0) goto LAB_420d3cd8;
  }
  else if ((iVar2 != -1 || iVar1 != -1) || (-1 < (int)param_2[1])) {
    param_1[0] = 0xff;
    param_1[1] = 0;
    *param_2 = 0;
    param_2[1] = 0x80000000;
    return;
  }
  return;
}
