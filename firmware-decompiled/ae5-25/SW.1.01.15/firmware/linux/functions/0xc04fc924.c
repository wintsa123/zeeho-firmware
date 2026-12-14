// 功能：创建 SysV 信号量集合：分配 sem_array 并清零，初始化各 semval/sempid/sem_otime，设置权限字段，调用 ipc_addid 注册 id，失败时释放内存。
// 名称：newary
// 地址：0xc04fc924
// 组件：Linux
// 反编译器：Ghidra 12.2

int newary(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar4 = param_2[2];
  uVar6 = *param_2;
  uVar7 = param_2[1];
  if (iVar4 == 0) {
    iVar4 = -0x16;
  }
  else if (*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0xa4) + iVar4) {
    iVar4 = -0x1c;
  }
  else {
    iVar5 = iVar4 * 0x1c + 0x54;
    iVar1 = ipc_rcu_alloc(iVar5);
    if (iVar1 == 0) {
      iVar4 = -0xc;
    }
    else {
      if (iVar5 != 0) {
        __memzero(iVar1,iVar5);
      }
      iVar5 = 0;
      iVar3 = iVar1 + 0x54;
      *(undefined4 *)(iVar1 + 8) = uVar6;
      *(ushort *)(iVar1 + 0x1c) = (ushort)uVar7 & 0x1ff;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(int *)(iVar1 + 0x2c) = iVar3;
      if (0 < iVar4) {
        iVar2 = 0;
        while( true ) {
          iVar3 = iVar3 + iVar5;
          iVar2 = iVar2 + 1;
          *(int *)(iVar3 + 8) = iVar3 + 8;
          *(int *)(iVar3 + 0xc) = iVar3 + 8;
          iVar3 = *(int *)(iVar1 + 0x2c) + iVar5;
          iVar5 = iVar5 + 0x1c;
          *(int *)(iVar3 + 0x10) = iVar3 + 0x10;
          *(int *)(iVar3 + 0x14) = iVar3 + 0x10;
          if (iVar4 == iVar2) break;
          iVar3 = *(int *)(iVar1 + 0x2c);
        }
      }
      *(int *)(iVar1 + 0x30) = iVar1 + 0x30;
      *(int *)(iVar1 + 0x38) = iVar1 + 0x38;
      *(int *)(iVar1 + 0x34) = iVar1 + 0x30;
      *(int *)(iVar1 + 0x3c) = iVar1 + 0x38;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined1 *)(iVar1 + 0x50) = 1;
      *(int *)(iVar1 + 0x40) = iVar1 + 0x40;
      *(int *)(iVar1 + 0x44) = iVar1 + 0x40;
      *(int *)(iVar1 + 0x48) = iVar4;
      uVar6 = get_seconds();
      *(undefined4 *)(iVar1 + 0x28) = uVar6;
      iVar5 = ipc_addid(param_1 + 4,iVar1,*(undefined4 *)(param_1 + 0xa0));
      if (iVar5 < 0) {
        ipc_rcu_putref(iVar1,0xc04fc921);
        return iVar5;
      }
      *(int *)(param_1 + 0xa4) = iVar4 + *(int *)(param_1 + 0xa4);
      unmerge_queues(iVar1);
      if (*(int *)(iVar1 + 0x4c) == 0) {
        *(undefined1 *)(iVar1 + 0x50) = 0;
      }
      iVar4 = *(int *)(iVar1 + 4);
    }
  }
  return iVar4;
}
