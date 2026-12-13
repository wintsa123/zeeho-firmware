// 功能：功能未能确认；可见对 coprocessor_movefromRt、software_udf 的调用。
// 名称：_Exit
// 地址：0x41de4e2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _Exit(int __status)

{
  code *pcVar1;
  uint uVar2;
  undefined4 in_r1;
  undefined4 extraout_r2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = FUN_41d88d10(__status,in_r1,__status);
  if (0xfffff000 < uVar2) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar3) = -uVar2;
  }
  uVar2 = FUN_41d88d10(extraout_r2);
  if (0xfffff000 < uVar2) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar3) = -uVar2;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x41de4e5c);
  (*pcVar1)();
}
