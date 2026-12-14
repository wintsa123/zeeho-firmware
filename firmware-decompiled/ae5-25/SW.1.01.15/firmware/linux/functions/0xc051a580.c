// 功能：在当前任务的 plug 中查找指定属主与回调对应的 plugged 回调项；不存在时按请求大小分配并初始化为 plug 回调链上的私有结构。
// 名称：blk_check_plugged
// 地址：0xc051a580
// 组件：Linux
// 反编译器：Ghidra 12.2

int * blk_check_plugged(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_18;

  iVar5 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x39c);
  if (iVar5 == 0) {
    return (int *)0x0;
  }
  piVar1 = (int *)(iVar5 + 0x10);
  for (piVar3 = (int *)*piVar1; piVar1 != piVar3; piVar3 = (int *)*piVar3) {
    if ((piVar3[2] == param_1) && (piVar3[3] == param_2)) {
      return piVar3;
    }
  }
  uStack_18 = param_4;
  if (param_3 < 0x10) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc051a5e2);
    (*pcVar2)();
  }
  piVar3 = (int *)__kmalloc(param_3,0x2088020);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar3[2] = param_1;
  piVar3[3] = param_2;
  iVar4 = *(int *)(iVar5 + 0x10);
  *(int **)(iVar4 + 4) = piVar3;
  *piVar3 = iVar4;
  piVar3[1] = (int)piVar1;
  *(int **)(iVar5 + 0x10) = piVar3;
  return piVar3;
}
