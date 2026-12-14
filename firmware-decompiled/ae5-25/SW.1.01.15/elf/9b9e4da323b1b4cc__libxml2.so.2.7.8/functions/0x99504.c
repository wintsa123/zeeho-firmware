// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098314、FUN_000955d8、FUN_000992a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00099504
// 地址：0x99504
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00099504(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;

  bVar1 = false;
  uVar3 = 0;
  piVar5 = param_2;
  for (piVar4 = param_2; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[8]) {
    if (*piVar4 == 9) {
      iVar2 = FUN_00098314(param_1,piVar4);
      if (iVar2 != 0) {
        uVar3 = 0xffffffff;
      }
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    for (; param_2 != (int *)0x0; param_2 = (int *)param_2[8]) {
      if (*param_2 != 9) {
        if ((*(int *)(param_1 + 0x3c) == 0) && (*(int *)(param_1 + 0x40) == 0)) {
          FUN_000955d8(param_1,6,0,0,0,piVar5);
          return 0xffffffff;
        }
        iVar2 = FUN_000992a4(param_1,param_2);
        if (iVar2 < 0) {
          if (iVar2 == -1) {
            return 0xffffffff;
          }
          uVar3 = 0xffffffff;
        }
      }
    }
  }
  return uVar3;
}
