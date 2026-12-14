// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a7aa4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a809c
// 地址：0xa809c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a809c(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar6 = param_4[1];
  iVar4 = param_4[2];
  iVar7 = *param_4;
  iVar9 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x18);
  if (0 < *(int *)(param_1 + 0x1c)) {
    puVar8 = (undefined4 *)(param_2 + -4);
    iVar5 = 0;
    do {
      if (iVar5 < param_5) {
        iVar3 = (-7 - iVar6) - iVar9;
      }
      else {
        iVar3 = (-7 - iVar7) - iVar9;
      }
      uVar1 = 0;
      if (-1 < *(int *)(param_1 + 0x38) << 0x1f) {
        uVar1 = *(undefined4 *)(param_3 + iVar5 * 4);
      }
      iVar5 = iVar5 + 1;
      puVar8 = puVar8 + 1;
      FUN_000a7aa4(param_1,*puVar8,uVar1,iVar3,(-7 - iVar4) - iVar9,param_6,param_7,param_8);
      param_6 = param_6 + param_7 * iVar2 * 2;
    } while (iVar5 < *(int *)(param_1 + 0x1c));
  }
  return;
}
