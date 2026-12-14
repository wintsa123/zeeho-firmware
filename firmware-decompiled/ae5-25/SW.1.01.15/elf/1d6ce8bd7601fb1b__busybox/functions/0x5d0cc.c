// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0005d06c、FUN_0005b610、FUN_0008b934，操作全局量 DAT_000d9230，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005d0cc
// 地址：0x5d0cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005d0cc(undefined1 *param_1)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  while( true ) {
    puVar2 = (undefined1 *)FUN_0008b864(param_1,0x2c);
    puVar3 = (undefined1 *)FUN_0008b864(param_1,0x3d);
    if ((puVar2 == (undefined1 *)0x0) || ((puVar3 != (undefined1 *)0x0 && (puVar3 <= puVar2))))
    break;
    *puVar2 = 0;
    puVar4 = (undefined4 *)FUN_0005d06c(param_1);
    puVar5 = (undefined4 *)FUN_0005b610();
    uVar6 = puVar4[1];
    uVar7 = puVar4[2];
    uVar8 = puVar4[3];
    *puVar5 = *puVar4;
    puVar5[1] = uVar6;
    puVar5[2] = uVar7;
    puVar5[3] = uVar8;
    puVar5[4] = puVar4[4];
    param_1 = puVar2 + 1;
    *puVar2 = 0x2c;
  }
  puVar4 = (undefined4 *)FUN_0005b610();
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
  }
  puVar5 = (undefined4 *)FUN_0005d06c(param_1);
  uVar6 = puVar5[1];
  uVar7 = puVar5[2];
  uVar8 = puVar5[3];
  *puVar4 = *puVar5;
  puVar4[1] = uVar6;
  puVar4[2] = uVar7;
  puVar4[3] = uVar8;
  puVar4[4] = puVar5[4];
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0x3d;
    puVar4[2] = puVar3 + 1;
    if (puVar3[1] == '\0') {
      return;
    }
    uVar1 = FUN_0008b934();
    *(undefined2 *)puVar4 = uVar1;
  }
  DAT_000d9230 = 1;
  return;
}
