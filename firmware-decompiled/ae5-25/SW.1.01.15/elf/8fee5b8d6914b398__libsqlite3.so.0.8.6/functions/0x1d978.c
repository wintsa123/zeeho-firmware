// 功能：功能未能确认；函数体调用了 FUN_0001d5c0。
// 名称：FUN_0001d978
// 地址：0x1d978
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2（旧版）

void FUN_0001d978(int *param_1,undefined4 param_2)

{
  int *piVar1;
  short sVar2;

  if ((short)param_1[6] == 0) {
    piVar1 = (int *)FUN_0001d5c0(param_1[1],param_2,0x3f8,0);
    if (piVar1 == (int *)0x0) {
      return;
    }
    sVar2 = 0x3e;
    *piVar1 = *param_1;
    *param_1 = (int)piVar1;
    piVar1 = piVar1 + 2;
  }
  else {
    piVar1 = (int *)param_1[4];
    sVar2 = (short)param_1[6] + -1;
  }
  *(short *)(param_1 + 6) = sVar2;
  param_1[4] = (int)(piVar1 + 4);
  return;
}
