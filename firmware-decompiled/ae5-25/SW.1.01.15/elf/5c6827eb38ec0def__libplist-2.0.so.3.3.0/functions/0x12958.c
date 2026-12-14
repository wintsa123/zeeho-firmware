// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012958
// 地址：0x12958
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00012958(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *param_2 = 0;
    param_2[1] = uVar4;
    param_2[2] = uVar5;
    param_2[3] = uVar6;
    param_2[4] = 0;
    param_2[5] = uVar4;
    param_2[6] = uVar5;
    param_2[7] = uVar6;
    param_2[7] = 0;
    param_2[8] = uVar4;
    param_2[9] = uVar5;
    param_2[10] = uVar6;
    return;
  }
  puVar2 = param_1;
  do {
    puVar3 = param_2;
    puVar1 = puVar2;
    puVar2 = puVar1 + 4;
    uVar6 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    *puVar3 = *puVar1;
    puVar3[1] = uVar6;
    puVar3[2] = uVar4;
    puVar3[3] = uVar5;
    param_2 = puVar3 + 4;
  } while (puVar2 != param_1 + 8);
  uVar4 = puVar1[5];
  uVar5 = puVar1[6];
  puVar3[4] = *puVar2;
  puVar3[5] = uVar4;
  puVar3[6] = uVar5;
  return;
}
