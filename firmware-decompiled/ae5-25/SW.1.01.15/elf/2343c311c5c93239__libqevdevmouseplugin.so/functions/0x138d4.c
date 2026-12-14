// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000138ac、FUN_0001343c、FUN_0001387c，根据条件分支处理。
// 名称：FUN_000138d4
// 地址：0x138d4
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_000138d4(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;

  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_000138ac(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    }
    if (param_3 == 2) {
      FUN_0001343c();
      return;
    }
    if (param_3 == 0) {
      FUN_0001387c(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    piVar2 = (int *)param_4[1];
    if ((*piVar2 == 0x1387d) && (piVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if ((*piVar2 == 0x138ad) && (piVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
