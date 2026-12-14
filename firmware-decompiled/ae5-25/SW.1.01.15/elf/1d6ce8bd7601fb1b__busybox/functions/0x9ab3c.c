// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a976，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009ab3c
// 地址：0x9ab3c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009ab3c(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  piVar3 = param_1;
  uVar4 = param_2;
  uVar5 = param_3;
  do {
    for (; iVar1 = *param_1, iVar1 == 2; param_1 = (int *)*param_1) {
      param_1 = (int *)param_1[1];
      if ((param_1[2] == -1) &&
         (piVar3 = param_4,
         iVar1 = FUN_0009a976(*(undefined4 *)(*param_1 + 0x1c),*(undefined4 *)(*param_1 + 0x18),
                              param_2,param_3,param_4,uVar4,uVar5), iVar1 != 0)) {
        return iVar1;
      }
    }
    if (iVar1 == 3) {
      piVar2 = (int *)param_1[1];
    }
    else {
      if (iVar1 != 1) {
        return 0;
      }
      piVar2 = (int *)param_1[1];
      piVar3 = param_4;
      iVar1 = FUN_0009a976(*(undefined4 *)(*piVar2 + 0x1c),*(undefined4 *)(piVar2[1] + 0x18),param_2
                           ,param_3,param_4,uVar4,uVar5);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = FUN_0009ab3c(*piVar2,param_2,param_3,param_4,piVar3);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1 = (int *)piVar2[1];
  } while( true );
}
