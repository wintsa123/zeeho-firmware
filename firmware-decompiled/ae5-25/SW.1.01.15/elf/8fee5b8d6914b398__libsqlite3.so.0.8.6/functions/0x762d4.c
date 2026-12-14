// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007628c、FUN_0002249c，操作全局量 LAB_00076310，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000762d4
// 地址：0x762d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000762d4(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  uint local_14;

  if (*(byte *)((int)param_1 + 5) == 0) {
    local_14 = param_1[6];
    if (local_14 == 0) {
      FUN_0007628c(param_1,&local_14);
      return local_14;
    }
    piVar2 = (int *)param_1[8];
    local_14 = (uint)*(byte *)((int)param_1 + 5);
    iVar1 = FUN_0007628c(param_1,&local_14);
    if ((local_14 == 0) && (piVar2 != (int *)0x0)) goto LAB_00076310;
  }
  else {
    local_14 = 0;
    iVar1 = FUN_0007628c(param_1,&local_14);
    piVar2 = param_1 + 10;
    if (local_14 == 0) {
LAB_00076310:
      uVar3 = FUN_0002249c(*(undefined1 *)(*param_1 + 0x16),*(undefined4 *)(iVar1 + 0x18),
                           *(undefined1 *)((int)piVar2 + 0x12));
      *param_2 = uVar3;
      return 0;
    }
  }
  return local_14;
}
