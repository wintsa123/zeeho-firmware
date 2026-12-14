// 功能：系统调用 105，读取进程间隔计时器并将当前值写入用户区。
// 名称：sys_getitimer
// 地址：0xc0445ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getitimer(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_20 [20];

  if (param_2 != 0) {
    iVar1 = do_getitimer(param_1,auStack_20);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_2,auStack_20,0x10), iVar1 == 0)) {
      return 0;
    }
  }
  return -0xe;
}
