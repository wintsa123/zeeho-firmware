// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00184fd0，读写参数对象字段。
// 名称：FUN_00185ce8
// 地址：0x185ce8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00185ce8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar2 = (param_2 - param_3) + param_3;
  iVar5 = iVar2 + param_3;
  iVar6 = iVar5 + param_3;
  iVar4 = iVar6 + param_3;
  iVar3 = iVar4 + param_3;
  iVar1 = iVar3 + param_3;
  local_44 = *(undefined4 *)(iVar4 + 4);
  uStack_40 = *(undefined4 *)(iVar4 + param_3);
  local_34 = *(undefined4 *)(iVar1 + 4);
  local_3c = *(undefined4 *)(iVar3 + 4);
  local_4c = *(undefined4 *)(iVar6 + 4);
  local_38 = *(undefined4 *)(iVar3 + param_3);
  local_48 = *(undefined4 *)(iVar6 + param_3);
  local_54 = *(undefined4 *)(iVar5 + 4);
  local_50 = *(undefined4 *)(iVar5 + param_3);
  local_5c = *(undefined4 *)(iVar2 + 4);
  uStack_58 = *(undefined4 *)(iVar2 + param_3);
  uStack_60 = *(undefined4 *)((param_2 - param_3) + param_3);
  uStack_2c = *(undefined4 *)(iVar1 + param_3 + 4);
  local_30 = *(undefined4 *)(iVar1 + param_3);
  FUN_00184fd0(param_1,&uStack_60);
  return;
}
