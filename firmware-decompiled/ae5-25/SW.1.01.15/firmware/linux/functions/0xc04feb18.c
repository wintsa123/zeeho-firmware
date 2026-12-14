// 功能：系统调用 307，查找或新建 System V 共享内存段。
// 名称：sys_shmget
// 地址：0xc04feb18
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_shmget(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x334) + 8);
  uStack_1c = param_1;
  uStack_18 = param_3;
  uStack_14 = param_2;
  ipcget(iVar1,iVar1 + 100,&DAT_c06dd44c,&uStack_1c);
  return;
}
