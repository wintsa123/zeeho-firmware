// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020e98
// 地址：0x20e98
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00020e98(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int local_28 [3];
  undefined4 local_1c;

  piVar2 = *(int **)(*(int *)(*param_1 + 0x80) + 0x30);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(code **)(*piVar2 + 8) != (code *)0x0) {
    local_28[0] = param_1[0xd];
    local_28[2] = param_1[0xe];
    local_28[1] = 0;
    local_1c = 0;
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2[1],param_2,0,local_28);
    if (iVar1 == 0) {
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0xd] = (int)(short)local_28[0];
      param_1[0xe] = local_28[2] & 0xffffU;
      if ((char)param_1[0x10] == '\0') {
        param_1[0xf] = local_28[2] & 0xffffU;
        *(undefined1 *)(param_1 + 0x10) = 1;
      }
    }
  }
  return;
}
