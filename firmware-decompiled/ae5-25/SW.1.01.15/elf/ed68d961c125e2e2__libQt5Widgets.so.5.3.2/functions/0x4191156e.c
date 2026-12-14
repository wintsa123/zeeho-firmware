// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419112f8、FUN_418e716e，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4191156e
// 地址：0x4191156e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191156e(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;

  param_1[4] = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  puVar2 = param_1 + 5;
  do {
    puVar3 = puVar2 + 8;
    FUN_419112f8(puVar2,2);
    puVar2 = puVar3;
  } while (puVar3 != param_1 + 0x25);
  iVar4 = 0;
  *(undefined1 *)(param_1 + 0x25) = 1;
  puVar2 = param_1;
  do {
    FUN_419112f8(&local_40,iVar4);
    uVar1 = puVar2[5];
    iVar4 = iVar4 + 1;
    puVar2[5] = local_40;
    puVar2[6] = local_3c;
    puVar2[7] = uStack_38;
    puVar2[8] = uStack_34;
    puVar2[9] = uStack_30;
    puVar2[10] = local_2c;
    puVar2[0xb] = local_28;
    *(undefined1 *)(puVar2 + 0xc) = local_24;
    local_40 = uVar1;
    FUN_418e716e(&local_40);
    puVar2 = puVar2 + 8;
  } while (iVar4 != 4);
  return param_1;
}
