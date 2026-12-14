// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00035904
// 地址：0x35904
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00035904(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xd4) = 1;
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0x28) != (code *)0x0) {
      (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0xc));
      iVar1 = *(int *)(param_1 + 0x24);
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
    *(char **)(iVar1 + 0xc) = "";
    *(char **)(iVar1 + 0x10) = "";
  }
  return;
}
