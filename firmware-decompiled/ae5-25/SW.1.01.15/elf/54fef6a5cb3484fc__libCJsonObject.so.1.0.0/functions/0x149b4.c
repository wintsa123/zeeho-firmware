// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014264，操作全局量 LAB_000149c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000149b4
// 地址：0x149b4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000149b4(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (piVar2[0xb] == 0) {
      uVar1 = (uint)(param_2 != 0);
LAB_000149c8:
      if (uVar1 == 0) {
        return (int)piVar2;
      }
    }
    else if (param_2 != 0) {
      uVar1 = FUN_00014264(piVar2[0xb],param_2);
      goto LAB_000149c8;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
