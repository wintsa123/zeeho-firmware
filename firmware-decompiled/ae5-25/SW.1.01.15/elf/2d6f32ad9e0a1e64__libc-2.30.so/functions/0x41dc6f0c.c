// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，操作全局量 DAT_41e61758、DAT_41e62e8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc6f0c
// 地址：0x41dc6f0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc6f0c(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e61758 < 1) {
    return;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  DAT_41e62e8c = 0;
  puVar2 = *(undefined4 **)((undefined *)0x20 + iVar4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x113] = 1;
  }
  bVar1 = false;
  puVar5 = &DAT_41e61c34;
  puVar3 = (undefined4 *)0x0;
  DAT_41e62e88 = (undefined4 *)0x0;
  do {
    bVar6 = puVar2 != puVar5;
    *puVar5 = 0;
    if (bVar6) {
      puVar5[0x112] = puVar3;
      puVar5[0x113] = 0;
      puVar3 = puVar5;
    }
    puVar5 = (undefined4 *)puVar5[0x111];
    if (bVar6) {
      bVar1 = true;
    }
  } while (puVar5 != &DAT_41e61c34);
  if (bVar1) {
    DAT_41e62e88 = puVar3;
  }
  DAT_41e62e94 = 0;
  return;
}
