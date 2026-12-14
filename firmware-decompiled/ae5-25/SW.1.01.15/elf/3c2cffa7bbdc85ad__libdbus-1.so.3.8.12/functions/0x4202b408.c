// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c6b8、FUN_4202b3d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202b408
// 地址：0x4202b408
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b408(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_4202c6b8();
  do {
    if (iVar1 == 0) {
      return;
    }
    FUN_4202b3d4(param_1,*(undefined4 *)(iVar1 + 8),param_2);
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *param_1);
  return;
}
