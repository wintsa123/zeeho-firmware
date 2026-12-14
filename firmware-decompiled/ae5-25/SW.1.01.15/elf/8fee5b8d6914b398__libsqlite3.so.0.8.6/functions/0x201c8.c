// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020194，根据条件分支处理，包含循环遍历。
// 名称：FUN_000201c8
// 地址：0x201c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000201c8(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_r2;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    if (0 < iVar1) {
      iVar3 = 0;
      puVar2 = (undefined4 *)param_2[1];
      uVar4 = param_1;
      piVar5 = param_2;
      do {
        FUN_00020194(param_1,*puVar2,param_3,iVar1,uVar4,piVar5);
        iVar1 = *param_2;
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 5;
        param_3 = extraout_r2;
      } while (iVar3 < iVar1);
    }
  }
  return;
}
