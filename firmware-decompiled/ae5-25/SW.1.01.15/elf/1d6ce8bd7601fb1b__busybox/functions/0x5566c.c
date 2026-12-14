// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0005551c，操作全局量 DAT_000d9bb0、DAT_000d9ba8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005566c
// 地址：0x5566c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005566c(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (DAT_000d9bb0 != (int *)0x0) {
    if (param_1 < DAT_000d9ba8) {
      while (DAT_000d9ba0 != (int *)0x0) {
        *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
        piVar3 = (int *)*DAT_000d9ba0;
        FUN_0008603c();
        DAT_000d9ba0 = piVar3;
        FUN_0005551c();
      }
      if (param_1 < DAT_000d9ba4) {
        DAT_000d9bb0 = DAT_000d9ba0;
      }
      else {
        DAT_000d9bb0 = (int *)&DAT_000d9ba0;
        DAT_000d9ba8 = param_1;
      }
    }
    else {
      DAT_000d9bb0 = (int *)&DAT_000d9ba0;
      bVar1 = false;
      piVar3 = (int *)&DAT_000d9ba0;
      while ((piVar2 = (int *)*piVar3, piVar2 != (int *)0x0 && (piVar2[1] < param_1))) {
        bVar1 = true;
        piVar3 = piVar2;
      }
      if (bVar1) {
        DAT_000d9bb0 = piVar3;
      }
      while (*DAT_000d9bb0 != 0) {
        *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
        piVar3 = DAT_000d9bb0;
        iVar4 = *(int *)*DAT_000d9bb0;
        FUN_0008603c();
        *piVar3 = iVar4;
        FUN_0005551c();
      }
      if (param_1 < DAT_000d9bb0[2]) {
        DAT_000d9bb0[2] = param_1;
      }
    }
  }
  return;
}
