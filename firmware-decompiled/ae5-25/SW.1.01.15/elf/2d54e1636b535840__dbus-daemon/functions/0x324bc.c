// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030b08、__errno_location、FUN_00030a18、memset、recvmsg，操作全局量 LAB_0003256e、LAB_00032576，根据条件分支处理，包含循环遍历。
// 名称：FUN_000324bc
// 地址：0x324bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

ssize_t FUN_000324bc(int param_1,int param_2,size_t param_3,undefined4 *param_4,uint *param_5)

{
  int iVar1;
  ssize_t sVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint *local_58 [3];
  iovec local_4c;
  msghdr local_44;

  iVar9 = *(int *)(param_2 + 4);
  iVar1 = FUN_00030b08(param_2,param_3);
  if (iVar1 == 0) {
    piVar4 = __errno_location();
    sVar2 = -1;
    *piVar4 = 0xc;
  }
  else {
    local_4c.iov_base = (void *)0x0;
    local_4c.iov_len = 0;
    local_4c.iov_base = (void *)FUN_00030a18(param_2,iVar9,param_3);
    local_44.msg_namelen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_44.msg_controllen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_44.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_44.msg_iov = &local_4c;
    local_44.msg_name = (void *)0x0;
    local_4c.iov_len = param_3;
    iVar10 = (*param_5 + 1) * 4;
    iVar1 = -(iVar10 + 0xfU & 0xfffffff8);
    local_44.msg_control = (void *)((int)local_58 + iVar1);
    local_44.msg_iovlen = 1;
    memset((void *)((int)local_58 + iVar1),0,iVar10 + 8);
    local_44.msg_controllen = iVar10 + 8;
    while (sVar2 = recvmsg(param_1,&local_44,0x40000000), sVar2 < 0) {
      piVar4 = __errno_location();
      if (*piVar4 != 4) {
        thunk_FUN_000307cc(param_2,iVar9);
        return -1;
      }
    }
    if (local_44.msg_flags << 0x1c < 0) {
      piVar4 = __errno_location();
      sVar2 = -1;
      *piVar4 = 0x1c;
      thunk_FUN_000307cc(param_2,iVar9);
    }
    else {
      if (0xb < local_44.msg_controllen) {
        puVar5 = local_44.msg_control;
LAB_0003256e:
        if (puVar5 != (uint *)0x0) {
          if ((puVar5[1] != 1) || (puVar5[2] != 1)) goto LAB_00032576;
          uVar3 = *param_5;
          local_58[1] = puVar5 + 3;
          uVar6 = *puVar5 - 0xc >> 2;
          if (uVar3 < *puVar5 - 0xc >> 2) {
            local_58[0] = puVar5 + uVar6 + 2;
            puVar5 = puVar5 + uVar3 + 0x40000002;
            do {
              puVar5 = puVar5 + 1;
              close(*puVar5);
            } while (puVar5 != local_58[0]);
          }
          else {
            uVar3 = uVar6;
          }
          puVar5 = local_58[1];
          local_58[1] = (uint *)(uVar3 << 2);
          memcpy(param_4,puVar5,uVar3 << 2);
          *param_5 = uVar3;
          if (uVar3 != 0) {
            puVar7 = (undefined4 *)((int)param_4 + (int)local_58[1]);
            do {
              puVar8 = param_4 + 1;
              FUN_00032498(*param_4);
              param_4 = puVar8;
            } while (puVar8 != puVar7);
          }
          goto LAB_000325a0;
        }
      }
LAB_0003259a:
      *param_5 = 0;
LAB_000325a0:
      thunk_FUN_000307cc(param_2,iVar9 + sVar2);
    }
  }
  return sVar2;
LAB_00032576:
  uVar3 = *puVar5;
  puVar5 = (uint *)((int)puVar5 + (uVar3 + 3 & 0xfffffffc));
  if ((uVar3 < 0xc) ||
     (((uint *)(local_44.msg_controllen + (int)local_44.msg_control) < puVar5 + 3 ||
      ((uint *)(local_44.msg_controllen + (int)local_44.msg_control) <
       (uint *)((*puVar5 + 3 & 0xfffffffc) + (int)puVar5))))) goto LAB_0003259a;
  goto LAB_0003256e;
}
