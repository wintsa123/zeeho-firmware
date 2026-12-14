// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000119b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001198c
// 地址：0x1198c
// 组件：logcat
// 反编译器：Ghidra 12.2

void FUN_0001198c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *param_2 = 0;
  do {
    if (param_1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      if (*param_2 != 0) {
        iVar3 = *(int *)(*param_2 + 0x10);
        iVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar3 + 0xc);
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar1 + 0x10) - *(int *)(iVar3 + 0x10);
        }
        if (-1 < iVar2) goto LAB_000119b2;
      }
      *param_2 = param_1;
    }
LAB_000119b2:
    param_1 = *(int *)(param_1 + 0x14);
  } while( true );
}
