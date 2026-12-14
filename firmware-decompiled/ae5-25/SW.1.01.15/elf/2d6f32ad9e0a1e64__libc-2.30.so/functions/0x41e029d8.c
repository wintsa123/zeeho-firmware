// 功能：实现 __close_nocancel：清理、释放相关资源或注销对象；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：__close_nocancel
// 地址：0x41e029d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __close_nocancel(void)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_41d88d10();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return 0xffffffff;
}
