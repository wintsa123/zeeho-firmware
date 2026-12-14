// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42056c7c、FUN_42056784，操作全局量 LAB_42059e50，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42059e04
// 地址：0x42059e04
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42059e04(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = *(int *)(**(int **)*param_1 + 0x410);
  uVar4 = FUN_42056c7c(iVar3);
  if ((int)uVar4 == 0) {
    param_1[8] = 4;
    return;
  }
  if (99999 < iVar3) {
LAB_42059e50:
    param_1[8] = 3;
    uVar1 = FUN_42056784(iVar3);
    param_1[9] = uVar1;
    return;
  }
  if (iVar3 != 0) {
    iVar2 = iVar3 * 0xb + 2;
    iVar2 = FUN_42056c7c(iVar2 / 5,(int)((ulonglong)uVar4 >> 0x20),iVar2 * 0x66666667,iVar2 >> 0x1f,
                         param_4);
    if (iVar2 != 0) goto LAB_42059e50;
  }
  param_1[8] = 1;
  return;
}
