// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032bac，根据条件分支处理。
// 名称：FUN_00032c00
// 地址：0x32c00
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00032c00(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_1c [2];

  puVar1 = (undefined4 *)FUN_00032bac(*param_1);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = *param_1;
    iVar2 = (*(code *)*puVar1)(*(undefined4 *)(iVar2 + 100),
                               *(int *)(iVar2 + 4) * 0xfc + *(int *)(iVar2 + 0x130),local_1c);
    if (iVar2 == 0) {
      param_1[10] = local_1c[0];
    }
  }
  return;
}
