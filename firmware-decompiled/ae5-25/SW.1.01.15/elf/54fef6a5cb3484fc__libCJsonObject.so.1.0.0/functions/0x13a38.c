// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000139e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013a38
// 地址：0x13a38
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00013a38(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  puVar1 = (undefined4 *)FUN_000139e8();
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1;
    puVar4 = param_1;
    do {
      puVar5 = puVar4 + 4;
      uVar7 = puVar4[1];
      uVar6 = puVar4[2];
      uVar2 = puVar4[3];
      *puVar3 = *puVar4;
      puVar3[1] = uVar7;
      puVar3[2] = uVar6;
      puVar3[3] = uVar2;
      puVar3 = puVar3 + 4;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + 0xc);
    puVar1[0xb] = 0;
    puVar1[1] = 0;
    puVar1[3] = puVar1[3] | 0x100;
    *puVar1 = 0;
  }
  return;
}
