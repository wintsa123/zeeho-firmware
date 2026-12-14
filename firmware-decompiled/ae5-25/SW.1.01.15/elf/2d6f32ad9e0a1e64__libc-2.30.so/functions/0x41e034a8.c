// 功能：实现 nice：处理相关业务逻辑；调用 coprocessor_movefromRt、getpriority、setpriority，根据条件分支处理，返回处理结果。
// 名称：nice
// 地址：0x41e034a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int nice(int __inc)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0;
  iVar1 = getpriority(PRIO_PROCESS,0);
  if ((iVar1 != -1) || (*(int *)((undefined *)0x8 + iVar2) == 0)) {
    iVar1 = setpriority(PRIO_PROCESS,0,iVar1 + __inc);
    if (iVar1 != -1) {
      *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
      iVar1 = getpriority(PRIO_PROCESS,0);
      return iVar1;
    }
    if (*(int *)((undefined *)0x8 + iVar2) == 0xd) {
      *(undefined4 *)((undefined *)0x8 + iVar2) = 1;
    }
  }
  return -1;
}
