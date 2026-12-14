// 功能：内部函数：中止执行流程或报告断言失败；调用 abort、FUN_00019d80、memset，操作全局量 DAT_00030850，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ee10
// 地址：0x1ee10
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint * FUN_0001ee10(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar2 = 0;
  uVar5 = 0x1e;
  while (uVar5 != uVar2) {
    uVar3 = uVar2 + (uVar5 - uVar2 >> 1);
    if (*(uint *)(&DAT_00030850 + uVar3 * 0x10) < param_1) {
      uVar2 = uVar3 + 1;
    }
    else {
      uVar5 = uVar3;
    }
  }
  uVar2 = *(uint *)(&DAT_00030850 + uVar5 * 0x10);
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar4 = (uVar2 + 4) * 4;
  puVar1 = (uint *)FUN_00019d80(iVar4);
  *puVar1 = uVar2;
  puVar1[3] = uVar5;
  puVar1[1] = 0;
  puVar1[2] = 0;
  memset(puVar1 + 4,0,iVar4 - 0x10);
  return puVar1;
}
