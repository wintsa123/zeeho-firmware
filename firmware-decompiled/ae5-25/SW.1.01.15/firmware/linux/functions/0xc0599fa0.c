// 功能：旧式请求预处理：检查设备状态、分配命令、设置 CDB 与 IO；必要时延迟队列或标记 REQ_DONTPREP。
// 名称：scsi_prep_fn
// 地址：0xc0599fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_prep_fn(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x200);
  uVar1 = scsi_prep_state_check(iVar4);
  if (uVar1 == 0) {
    iVar3 = *(int *)(param_2 + 0x94);
    if (iVar3 == 0) {
      iVar3 = get_device(iVar4 + 0xe8);
      if (iVar3 != 0) {
        iVar3 = scsi_get_command(iVar4,0x2080020);
        if (iVar3 != 0) {
          *(int *)(param_2 + 0x94) = iVar3;
          goto LAB_c0599fd6;
        }
        put_device(iVar4 + 0xe8);
      }
      iVar4 = *(int *)(param_1 + 0x200);
      goto LAB_c059a000;
    }
LAB_c0599fd6:
    uVar2 = *(undefined4 *)(param_2 + 0x98);
    *(int *)(iVar3 + 0x88) = param_2;
    *(char *)(iVar3 + 200) = (char)uVar2;
    uVar2 = *(undefined4 *)(param_2 + 0xb0);
    *(undefined1 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 100) = uVar2;
    uVar1 = scsi_setup_cmnd(iVar4,param_2,uVar2,iVar3,param_4);
    iVar4 = *(int *)(param_1 + 0x200);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x200);
  }
  if (uVar1 != 2) {
    if ((uVar1 & 0xfffffffd) != 1) {
      *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x10000;
      return uVar1;
    }
    iVar3 = *(int *)(param_2 + 0x94);
    *(undefined4 *)(param_2 + 0x9c) = 0x10000;
    if (iVar3 == 0) {
      return uVar1;
    }
    scsi_release_buffers(iVar3);
    scsi_put_command(iVar3);
    put_device(iVar4 + 0xe8);
    *(undefined4 *)(param_2 + 0x94) = 0;
    return uVar1;
  }
LAB_c059a000:
  if (*(int *)(iVar4 + 0x18) == 0) {
    blk_delay_queue(param_1,3);
    return 2;
  }
  return 2;
}
