// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016250，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001631c
// 地址：0x1631c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001631c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int *local_1c;

  iVar3 = param_1[0x5b];
  local_3c = *(undefined4 *)param_1[6];
  local_34 = *(undefined4 *)(iVar3 + 0xc);
  uStack_30 = *(undefined4 *)(iVar3 + 0x10);
  uStack_2c = *(undefined4 *)(iVar3 + 0x14);
  uStack_28 = *(undefined4 *)(iVar3 + 0x18);
  local_38 = ((undefined4 *)param_1[6])[1];
  local_24 = *(undefined4 *)(iVar3 + 0x1c);
  uStack_20 = *(undefined4 *)(iVar3 + 0x20);
  local_1c = param_1;
  iVar1 = FUN_00016250(&local_3c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x18;
    (*(code *)*puVar2)(param_1);
  }
  puVar2 = (undefined4 *)param_1[6];
  *puVar2 = local_3c;
  puVar2[1] = local_38;
  *(undefined4 *)(iVar3 + 0xc) = local_34;
  *(undefined4 *)(iVar3 + 0x10) = uStack_30;
  *(undefined4 *)(iVar3 + 0x14) = uStack_2c;
  *(undefined4 *)(iVar3 + 0x18) = uStack_28;
  *(undefined4 *)(iVar3 + 0x1c) = local_24;
  *(undefined4 *)(iVar3 + 0x20) = uStack_20;
  return;
}
