// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x300、0x0001ce94，反编译提示：通过 *piVar1 + 0x18 处的函数指针间接调用。
// 名称：FUN_0001ce78
// 地址：0x1ce78
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ce78(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  piVar1 = *(int **)(iVar3 + (param_2 + 0x48) * 4);
  if (piVar1 == (int *)0x0) {
    uVar2 = *(undefined4 *)(iVar3 + 0x300);
    *param_3 = *(undefined4 *)(iVar3 + 0x4c);
    *param_4 = *(undefined4 *)(iVar3 + 0x50);
    *param_5 = uVar2;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001ce94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
  return;
}
