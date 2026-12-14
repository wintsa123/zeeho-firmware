// 功能：实现 closedir：处理相关业务逻辑；调用 coprocessor_movefromRt、free、__close_nocancel，根据条件分支处理，返回处理结果。
// 名称：closedir
// 地址：0x41de15ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int closedir(DIR *__dirp)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__dirp == (DIR *)0x0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  uVar2 = *(undefined4 *)__dirp;
  free(__dirp);
  iVar1 = __close_nocancel(uVar2);
  return iVar1;
}
