// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、epoll_create1、epoll_create、fcntl、FUN_0003dd40，操作全局量 PTR_FUN_0003dd40_1_00059388，根据条件分支处理，返回处理结果。
// 名称：FUN_0003df68
// 地址：0x3df68
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003df68(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)FUN_0003059c(8);
  puVar4 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0003dd40_1_00059388;
    iVar2 = epoll_create1(0x80000);
    puVar1[1] = iVar2;
    if (iVar2 == -1) {
      iVar2 = epoll_create(0x2a);
      puVar1[1] = iVar2;
      uVar3 = fcntl(iVar2,1,0);
      if (uVar3 + 1 != 0) {
        fcntl(puVar1[1],2,uVar3 | 1,uVar3 + 1,in_r3);
      }
      if (puVar1[1] == -1) {
        puVar4 = (undefined4 *)0x0;
        FUN_0003dd40(puVar1);
      }
    }
  }
  return puVar4;
}
