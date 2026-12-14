// 功能：实现 remove：清理、释放相关资源或注销对象；调用 unlink、coprocessor_movefromRt、rmdir，根据条件分支处理，返回处理结果。
// 名称：remove
// 地址：0x41da7580
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int remove(char *__filename)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = unlink(__filename);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar2) != 0x15) {
      return -1;
    }
    iVar2 = rmdir(__filename);
    iVar2 = -(uint)(iVar2 != 0);
  }
  return iVar2;
}
