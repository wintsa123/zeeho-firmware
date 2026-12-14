// 功能：实现 unlockpt：处理相关业务逻辑；调用 coprocessor_movefromRt、ioctl，根据条件分支处理，返回处理结果。
// 名称：unlockpt
// 地址：0x41e2ba98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int unlockpt(int __fd)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_14;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  local_14 = 0;
  iVar1 = ioctl(__fd,0x40045431,&local_14);
  iVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)((undefined *)0x8 + iVar3) == 0x16) {
      iVar2 = 0;
      *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}
