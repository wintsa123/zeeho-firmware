// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc276、FUN_418d7166、FUN_41876a52、FUN_41876a1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d7234
// 地址：0x418d7234
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d7234(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 auStack_1c [2];

  if (*(char *)(param_2 + 10) == '\0') {
    iVar1 = FUN_418dc276(param_2 + 9,param_3);
    iVar2 = FUN_418d7166();
    if (iVar2 == 0) {
      local_28 = param_2[4];
      iStack_24 = param_2[5];
      piVar3 = (int *)0x1;
      if (param_2[3] != 1) {
        piVar3 = &iStack_24;
      }
      if (param_2[3] == 1) {
        piVar3 = &local_28;
      }
      *piVar3 = *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10);
      FUN_41876a52(&local_20,param_2 + 4);
      if (param_2[3] == 1) {
        puVar4 = &local_20;
      }
      else {
        puVar4 = auStack_1c;
      }
      *puVar4 = *(undefined4 *)*param_2;
      FUN_41876a1c(param_1,&local_28,&local_20);
      return param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  return param_1;
}
