// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00174f68、FUN_0018ae64，读写参数对象字段。
// 名称：FUN_0018b198
// 地址：0x18b198
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018b198(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;

  param_2 = param_2 + param_3;
  FUN_00174f68(&local_4c,param_2,4,param_3);
  iVar2 = param_2 + param_3 * -3;
  local_3c = *(undefined4 *)(param_2 + param_3 * -3);
  iVar3 = iVar2 + param_3 * 2;
  iVar1 = iVar3 + param_3 * 2;
  local_34 = *(undefined4 *)(iVar2 + param_3 * 2);
  local_38 = *(undefined4 *)(iVar2 + param_3);
  local_28 = *(undefined4 *)(iVar1 + param_3);
  local_24 = *(undefined4 *)(iVar1 + param_3 * 2);
  local_30 = *(undefined4 *)(iVar3 + param_3);
  uStack_2c = *(undefined4 *)(iVar3 + param_3 * 2);
  FUN_0018ae64(&uStack_44,&local_34,4);
  *param_1 = (local_4c | uStack_44) - ((local_4c ^ uStack_44) >> 1 & 0x7fff7fff);
  *(uint *)((int)param_1 + param_3) =
       (local_48 | local_40) - ((local_48 ^ local_40) >> 1 & 0x7fff7fff);
  return;
}
