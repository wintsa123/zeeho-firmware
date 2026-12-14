// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00174f68、FUN_0018ae64，读写参数对象字段。
// 名称：FUN_0018b30c
// 地址：0x18b30c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018b30c(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint local_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  FUN_00174f68(&local_54,param_2,4,param_3);
  puVar1 = (undefined4 *)(param_2 + param_3 * -2);
  local_44 = *puVar1;
  local_30 = *(undefined4 *)((int)puVar1 + param_3 * 5);
  local_2c = *(undefined4 *)((int)puVar1 + param_3 * 6);
  local_38 = *(undefined4 *)((int)puVar1 + param_3 * 3);
  uStack_34 = puVar1[param_3];
  local_40 = *(undefined4 *)((int)puVar1 + param_3);
  uStack_3c = *(undefined4 *)((int)puVar1 + param_3 * 2);
  FUN_0018ae64(&uStack_4c,&uStack_3c,4);
  *param_1 = (local_54 | uStack_4c) - ((local_54 ^ uStack_4c) >> 1 & 0x7fff7fff);
  *(uint *)((int)param_1 + param_3) =
       (local_50 | local_48) - ((local_50 ^ local_48) >> 1 & 0x7fff7fff);
  return;
}
