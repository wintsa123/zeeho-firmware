// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00013e14、FUN_00013f28、FUN_000147fc、abort，操作全局量 LAB_00013f62，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013f2c
// 地址：0x13f2c
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013f2c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  do {
    iVar1 = FUN_00013e14(param_1,*(undefined4 *)(param_2 + 0x40));
    if (iVar1 != 0) goto LAB_00013f62;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x40);
    iVar1 = (**(code **)(param_1 + 0x10))(1,param_1,param_2,*(code **)(param_1 + 0x10),param_4);
  } while (iVar1 == 8);
  if (iVar1 == 7) {
    FUN_00013f28(0,*(undefined4 *)(param_2 + 0x40));
    FUN_000147fc(param_2 + 4);
  }
LAB_00013f62:
                    /* WARNING: Subroutine does not return */
  abort();
}
