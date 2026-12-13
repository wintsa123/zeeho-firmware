// 功能：功能未能确认；可见对 renameat、coprocessor_movefromRt 的调用。
// 名称：renameat2
// 地址：0x41da7614
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint renameat2(int param_1,char *param_2,int param_3,char *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_5 == 0) {
    uVar1 = renameat(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  uVar1 = FUN_41d88d10();
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
    if (uVar1 == 0xffffffda) {
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
      return 0xffffffff;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
