// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_0001e780，读写参数对象字段。
// 名称：FUN_0001ae38
// 地址：0x1ae38
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ae38(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar2 = *(undefined4 *)(param_2 + 4);
  iVar3 = *(int *)(param_2 + 8);
  *param_1 = param_4;
  *(undefined4 *)(param_2 + 4) = 0;
  FUN_00049440(&local_28);
  uVar1 = *(undefined4 *)(iVar3 + 4);
  param_1[3] = local_28;
  param_1[4] = uStack_24;
  uVar1 = FUN_0001e780(param_2,param_3,uVar1,param_5,1);
  param_1[1] = *(undefined4 *)(param_2 + 4);
  param_1[2] = uVar1;
  *(undefined4 *)(param_2 + 4) = uVar2;
  return;
}
