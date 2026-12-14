// 功能：实现 ustat：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，根据条件分支处理，返回处理结果。
// 名称：ustat
// 地址：0x41e07aac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ustat(__dev_t __dev,ustat *__ubuf)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((int)(__dev >> 0x20) != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return -1;
  }
  uVar1 = FUN_41d88d10((int)__dev,__ubuf);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
