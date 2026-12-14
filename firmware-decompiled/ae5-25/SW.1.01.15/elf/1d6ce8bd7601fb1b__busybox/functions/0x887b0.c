// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0009976a、FUN_0008a150、software_interrupt、coprocessor_movefromRt、FUN_0009beec，操作全局量 DAT_000dafa4、DAT_000daff0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000887b0
// 地址：0x887b0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000887b0(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_88 [128];

  FUN_0009976a(0xffffffff);
  iVar1 = FUN_0008a150(auStack_88);
  software_interrupt(0);
  if (iVar1 == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    software_interrupt(0);
    *(undefined4 *)(iVar2 + -0x20) = 0;
    *(undefined4 *)(iVar2 + -0x5c) = 0;
    *(undefined4 *)(iVar2 + -0x24) = 0;
    *(int *)(iVar2 + -0x70) = iVar2 + -0x78;
    *(int *)(iVar2 + -0x6c) = iVar2 + -0x78;
    DAT_000dafa4 = 0;
    DAT_000daff0 = 0;
  }
  FUN_0009beec(auStack_88);
  FUN_0009976a(iVar1 == 0);
  FUN_000850cc(iVar1);
  return;
}
