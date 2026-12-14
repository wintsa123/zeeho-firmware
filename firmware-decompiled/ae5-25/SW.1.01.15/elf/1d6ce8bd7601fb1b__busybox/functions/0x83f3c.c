// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e05c、FUN_00085e10、FUN_0009e398、FUN_00083ec8、FUN_00083ba0，操作全局量 DAT_000d9d74、DAT_000d9c14，根据条件分支处理，返回处理结果。
// 名称：FUN_00083f3c
// 地址：0x83f3c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00083f3c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [4];
  int local_24;

  puVar3 = DAT_000d9d74;
  FUN_0009e05c(&DAT_000d9c14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00085e10(1,0x40);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00083f58;
    DAT_000d9d74 = puVar3;
  }
  uVar2 = DAT_000daf80;
  uVar1 = DAT_000daf7c;
  uVar4 = DAT_000daf78;
  if (puVar3[0xf] == 0) {
    puVar3[3] = DAT_000daf78;
    puVar3[4] = uVar1;
    puVar3[5] = uVar2;
    *puVar3 = uVar4;
    puVar3[1] = uVar1;
    puVar3[2] = uVar2;
    FUN_0009e05c(&DAT_000d9c8c);
    if (DAT_000d9d78 == (undefined *)0x0) {
      DAT_000d9d78 = &DAT_00098533;
      DAT_000d9d7c = 0x83eed;
      DAT_000d9d80 = &LAB_00098534_1;
      DAT_000d9d84 = &LAB_00098538_1;
      DAT_000d9d88 = &DAT_00098543;
      DAT_000d9d8c = &LAB_0009853c_1;
      DAT_000d9d90 = &LAB_0009853c_1;
    }
    FUN_0009e398(&DAT_000d9c8c);
    puVar3[8] = &DAT_000d9d78;
    FUN_00083ec8(auStack_28,puVar3 + 10,0x14,0);
    FUN_00083ba0(auStack_28,puVar3);
    FUN_00083ba0(auStack_28,puVar3 + 3);
    uVar4 = (**(code **)(local_24 + 0x10))(auStack_28);
    puVar3[0xf] = uVar4;
    if (*(code **)(local_24 + 0x1c) != (code *)0x0) {
      (**(code **)(local_24 + 0x1c))(auStack_28);
    }
  }
LAB_00083f58:
  FUN_0009e398(&DAT_000d9c14);
  return puVar3;
}
