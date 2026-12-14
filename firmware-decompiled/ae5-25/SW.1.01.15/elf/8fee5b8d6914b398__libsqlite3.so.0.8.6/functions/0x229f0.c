// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f2c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000229f0
// 地址：0x229f0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000229f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;

  if ((*(char *)(param_1 + 0xd) == '\0') && (*(int *)(param_1 + 0xd8) == 0)) {
    if (*(char *)(param_1 + 0xe) != '\0') {
      return 0xe;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      if (*(int *)**(undefined4 **)(param_1 + 0x40) < 2) {
        return 0xe;
      }
      if (((int *)**(undefined4 **)(param_1 + 0x40))[0xd] == 0) {
        return 0xe;
      }
    }
    piVar2 = *(int **)(param_1 + 0x44);
    if (*piVar2 != 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
      *piVar2 = 0;
    }
    iVar1 = FUN_0001f2c4(param_1);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x11) = 0;
      *(undefined1 *)(param_1 + 5) = 5;
      return 0;
    }
  }
  else {
    iVar1 = 0;
    *param_2 = 1;
  }
  return iVar1;
}
