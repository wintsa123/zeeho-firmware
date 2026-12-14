// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00096032、FUN_00096072、FUN_000986e0、FUN_0009d99a，使用字符串 "select"，并访问全局量 LAB_00096246_1，根据条件分支处理。
// 名称：FUN_0001a87c
// 地址：0x1a87c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001a87c(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int local_128 [2];
  undefined1 auStack_120 [128];
  undefined1 auStack_a0 [128];

  iVar1 = FUN_000976be(0x124);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_00096246_1;
  *(undefined4 *)(iVar1 + 0x14) = 0x14;
  FUN_00096032(iVar1,0);
  FUN_00096072(iVar1,0,param_1);
  iVar5 = iVar1 + (param_1 >> 5) * 4;
  *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 1 << (param_1 & 0x1f);
  uVar2 = FUN_000986e0(param_1,3);
  **(undefined4 **)(iVar1 + 4) = uVar2;
  while( true ) {
    while( true ) {
      local_128[0] = param_2;
      if (1 < *(int *)(iVar1 + 0x1c)) {
        local_128[0] = 0x14;
      }
      local_128[1] = 0;
      FUN_0009d99a(auStack_120,iVar1 + 0x24,0x80);
      puVar6 = (undefined1 *)0x0;
      if (*(int *)(iVar1 + 0x20) != 0) {
        puVar6 = auStack_a0;
        FUN_0009d99a(auStack_a0,iVar1 + 0xa4,0x80);
      }
      piVar3 = local_128;
      if (local_128[0] == 0) {
        piVar3 = (int *)0x0;
      }
      iVar5 = FUN_0008a040(*(undefined4 *)(iVar1 + 0x18),auStack_120,puVar6,0,piVar3);
      if (-1 < iVar5) break;
      piVar3 = (int *)FUN_000986b4();
      if (*piVar3 != 4) {
        FUN_000977ac("select");
      }
    }
    if (((iVar5 == 0) && (param_2 != 0)) && (*(int *)(iVar1 + 0x1c) < 2)) break;
    iVar4 = FUN_00096fc4();
    if (iVar4 != *(int *)(iVar1 + 0x10)) {
      iVar7 = *(int *)(iVar1 + 0x1c);
      *(int *)(iVar1 + 0x10) = iVar4;
      while (iVar7 = iVar7 + -1, 0 < iVar7) {
        if (*(int *)(iVar1 + 0x14) <=
            *(int *)(iVar1 + 0x10) - *(int *)(*(int *)(iVar1 + 8) + iVar7 * 4)) {
          FUN_00095f44(iVar1,iVar7);
        }
      }
    }
    if ((iVar5 != 0) && (FUN_0006b3dc(iVar1,auStack_120,0x6cf85), puVar6 != (undefined1 *)0x0)) {
      FUN_0006b3dc(iVar1,puVar6,0);
    }
  }
  return;
}
