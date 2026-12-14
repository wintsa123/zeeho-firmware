// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_0004c648，使用字符串 "expression recursion loop detected"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c884
// 地址：0x4c884
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0004c884(undefined4 *param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *local_28;
  undefined8 *puStack_24;
  undefined4 uStack_20;

  pcVar3 = (char *)0x0;
  if (*(int *)((int)param_2 + 0x14) != 0) {
    local_28 = param_1;
    puStack_24 = param_2;
    uStack_20 = param_3;
    iVar1 = (*(code *)param_1[1])(*(int *)((int)param_2 + 0x14));
    if (iVar1 == 0) {
      *param_2 = 0;
      pcVar3 = (char *)0x0;
    }
    else {
      uVar6 = *(undefined4 *)((int)param_2 + 0x14);
      puVar5 = (undefined4 *)param_1[3];
      for (piVar4 = puVar5; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar2 = FUN_0008b8ec(piVar4[1],uVar6);
        if (iVar2 == 0) {
          return "expression recursion loop detected";
        }
      }
      param_1[3] = &local_28;
      local_28 = puVar5;
      puStack_24 = (undefined8 *)uVar6;
      uVar7 = FUN_0004c648(param_1,iVar1);
      pcVar3 = (char *)*param_1;
      *param_2 = uVar7;
      param_1[3] = puVar5;
    }
  }
  return pcVar3;
}
