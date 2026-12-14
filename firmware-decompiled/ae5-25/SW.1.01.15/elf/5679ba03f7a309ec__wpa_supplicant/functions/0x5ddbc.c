// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005ddbc
// 地址：0x5ddbc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0005ddbc(int *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = (undefined4 *)*param_1;
  if (puVar6 == (undefined4 *)0x0) {
    iVar5 = FUN_000252ba(0x2d);
    *param_1 = iVar5;
    if (iVar5 == 0) {
      return 0xffffffff;
    }
  }
  else {
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar6 = 0;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6[4] = 0;
    puVar6[5] = uVar2;
    puVar6[6] = uVar3;
    puVar6[7] = uVar4;
    *(undefined4 *)((int)puVar6 + 0x1d) = 0;
    *(undefined4 *)((int)puVar6 + 0x21) = uVar2;
    *(undefined4 *)((int)puVar6 + 0x25) = uVar3;
    *(undefined4 *)((int)puVar6 + 0x29) = uVar4;
  }
  iVar5 = *param_1;
  *(undefined2 *)(iVar5 + 0x10) = param_4;
  *(undefined4 *)(iVar5 + 8) = param_2;
  *(undefined4 *)(iVar5 + 0xc) = param_3;
  *(undefined4 *)(iVar5 + 0x14) = *param_5;
  *(undefined2 *)(iVar5 + 0x18) = *(undefined2 *)(param_5 + 1);
  *(undefined4 *)(iVar5 + 0x1a) = *param_6;
  uVar1 = *(undefined2 *)(param_6 + 1);
  *(undefined1 *)(iVar5 + 0x2c) = 0;
  *(undefined2 *)(iVar5 + 0x1e) = uVar1;
  return 0;
}
