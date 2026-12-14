// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000214dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000130b8
// 地址：0x130b8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_000130b8(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (1000 < (uint)param_1[7]) {
    *(undefined1 *)(param_1 + 0xb) = 1;
  }
  if ((char)param_1[0xb] == '\0') {
    if (param_3 == 2) {
      iVar1 = (**(code **)(*param_1 + 4))(param_1,param_2);
    }
    else {
      iVar1 = -1;
    }
    if ((iVar1 != -1) && (param_1[9] != -1)) {
      param_1[7] = param_1[7] + 1;
      param_1[(byte)(&DAT_000214dc)[iVar1 + param_1[9] * 0x53] + 1] =
           param_1[(byte)(&DAT_000214dc)[iVar1 + param_1[9] * 0x53] + 1] + 1;
    }
    param_1[9] = iVar1;
  }
  return;
}
