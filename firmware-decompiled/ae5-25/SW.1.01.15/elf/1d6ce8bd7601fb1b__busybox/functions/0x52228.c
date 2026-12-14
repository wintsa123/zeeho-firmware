// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000559ec、FUN_0004f450、FUN_000517b4、FUN_000955b4，操作全局量 DAT_000d9b44、DAT_000d9b5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052228
// 地址：0x52228
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00052228(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 *puVar4;
  int *piVar5;

  piVar5 = (int *)DAT_000d9b44;
  uVar3 = 0;
  puVar4 = &DAT_000d9b44;
  DAT_000d9b44 = 0;
  while (piVar5 != (int *)0x0) {
    FUN_000559ec(DAT_000d9b5c,2,uVar3,puVar4,in_r3);
    uVar3 = FUN_0004f450();
    if (*(int *)piVar5[1] == 0x18) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    FUN_000517b4(uVar3,uVar2,piVar5[2],piVar5[3]);
    puVar1 = (undefined4 *)FUN_000955b4(0x10);
    *puVar1 = 0xf;
    puVar1[2] = DAT_000d9b7c;
    puVar1[3] = DAT_000d9ad0;
    puVar4 = (undefined4 *)piVar5[1];
    piVar5 = (int *)*piVar5;
    puVar4[3] = puVar1;
    uVar3 = extraout_r2;
  }
  return;
}
