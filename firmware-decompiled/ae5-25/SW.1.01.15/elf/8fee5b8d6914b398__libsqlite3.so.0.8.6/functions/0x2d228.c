// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_000274a4、FUN_000187f8，操作全局量 LAB_0002d264、LAB_0002d25c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d228
// 地址：0x2d228
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d228(int param_1,int param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;

  if (param_4 == (char *)0x0) {
    return;
  }
  if (0 < param_3) {
    do {
      if (*param_4 != 'A') {
        if (param_3 == 1) goto LAB_0002d264;
        pcVar2 = param_4 + param_3;
        goto LAB_0002d25c;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    } while (param_3 != 0);
  }
  return;
  while (param_3 = param_3 + -1, param_3 != 1) {
LAB_0002d25c:
    pcVar2 = pcVar2 + -1;
    if (*pcVar2 != 'A') break;
  }
LAB_0002d264:
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_0002cf84(uVar3,0x62,param_2,param_3,0);
  FUN_000274a4(uVar3,uVar1,param_4,param_3);
  FUN_000187f8(param_1,param_2,param_3);
  return;
}
