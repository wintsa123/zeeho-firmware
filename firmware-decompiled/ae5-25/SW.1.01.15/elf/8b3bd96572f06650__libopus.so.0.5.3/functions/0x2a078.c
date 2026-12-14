// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d1c，操作全局量 DAT_0003b514、DAT_0003b4d8，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a078
// 地址：0x2a078
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002a078(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = FUN_00019d1c(param_1,&DAT_0003b514,8);
  local_28 = local_1c / 5;
  local_1c = local_1c % 5;
  local_30 = FUN_00019d1c(param_1,&DAT_0003b4d8,8);
  local_2c = FUN_00019d1c(param_1,&DAT_0003b4cc,8);
  local_24 = FUN_00019d1c(param_1,&DAT_0003b4d8,8);
  local_20 = FUN_00019d1c(param_1,&DAT_0003b4cc,8);
  piVar1 = param_2 + -1;
  piVar2 = &local_30;
  do {
    bVar4 = piVar1 != param_2;
    iVar3 = piVar2[2] * 3 + *piVar2;
    *piVar2 = iVar3;
    piVar1 = piVar1 + 1;
    *piVar1 = (int)(short)((ulonglong)
                           ((longlong)
                            ((int)(short)(&DAT_0003b530)[iVar3 + 1] -
                            (int)(short)(&DAT_0003b530)[iVar3]) * 0x199a) >> 0x10) *
              (int)(short)((short)piVar2[1] * 2 + 1) + (int)(short)(&DAT_0003b530)[iVar3];
    piVar2 = piVar2 + 3;
  } while (bVar4);
  *param_2 = *param_2 - param_2[1];
  return;
}
