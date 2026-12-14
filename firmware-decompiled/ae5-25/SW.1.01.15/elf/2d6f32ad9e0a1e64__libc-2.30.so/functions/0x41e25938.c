// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、calloc，操作全局量 DAT_41e6467c、DAT_41e64288，根据条件分支处理，返回处理结果。
// 名称：FUN_41e25938
// 地址：0x41e25938
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined * FUN_41e25938(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 in_r3;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar1 = *(undefined **)((undefined *)0x4c + iVar3);
  if (puVar1 == (undefined *)0x0) {
    if (DAT_41e6467c == 0) {
      if (DAT_41e64288 == 0) {
        *(undefined **)((undefined *)0x4c + iVar3) = &DAT_41e641c4;
        DAT_41e64288 = 2;
        return &DAT_41e641c4;
      }
    }
    else {
      (*(code *)(DAT_41e64644 ^ __pointer_chk_guard))
                (&DAT_41e64288,&LAB_41e258a0_1,__pointer_chk_guard,
                 (code *)(DAT_41e64644 ^ __pointer_chk_guard),in_r3);
      puVar1 = *(undefined **)((undefined *)0x4c + iVar3);
      if (puVar1 != (undefined *)0x0) {
        return puVar1;
      }
    }
    puVar2 = calloc(1,0xc4);
    puVar1 = (undefined *)0x0;
    if (puVar2 != (undefined *)0x0) {
      *(undefined **)((undefined *)0x4c + iVar3) = puVar2;
      return puVar2;
    }
  }
  return puVar1;
}
