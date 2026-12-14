// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_418a7754，操作全局量 DAT_419a0dac、DAT_419a0dcc，包含循环遍历，读写参数对象字段。
// 名称：FUN_418a8124
// 地址：0x418a8124
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418a8124(QString *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined2 *local_3c;
  undefined4 local_38 [9];

  puVar7 = local_38;
  QString::QString(param_1,*(int *)(*(int *)*param_2 + 4) + 8,0);
  local_3c = (undefined2 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_418a7754(*param_2,&local_3c);
  pbVar4 = (byte *)param_2[1];
  puVar2 = &DAT_419a0dac;
  do {
    puVar3 = puVar2 + 2;
    uVar1 = puVar2[1];
    *puVar7 = *puVar2;
    puVar7[1] = uVar1;
    puVar7 = puVar7 + 2;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)&DAT_419a0dcc);
  pbVar5 = pbVar4;
  do {
    *local_3c = *(undefined2 *)((int)local_38 + (*pbVar5 & 0xf) * 2);
    pbVar6 = pbVar5 + 1;
    local_3c[1] = *(undefined2 *)((int)local_38 + (uint)(*pbVar5 >> 4) * 2);
    pbVar5 = pbVar6;
    local_3c = local_3c + 2;
  } while (pbVar6 != pbVar4 + 4);
  return param_1;
}
