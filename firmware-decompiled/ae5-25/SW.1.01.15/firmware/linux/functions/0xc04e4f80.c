// 功能：FUSE 文件 flush：坏 inode 跳过；先 write_inode_now 落盘并检查映射错误，再发送带文件句柄与 lock_owner 的 FUSE_FLUSH（opcode 0x19）请求并归还错误码。
// 名称：fuse_flush
// 地址：0xc04e4f80
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_flush(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_28;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x78);
  iVar6 = *(int *)(*(int *)(iVar5 + 0x1c) + 600);
  iVar1 = is_bad_inode(iVar5);
  if (iVar1 == 0) {
    if ((int)((uint)*(byte *)(iVar6 + 0xb1) << 0x1b) < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = write_inode_now(iVar5,1);
      if (iVar1 == 0) {
        down_write(iVar5 + 100);
        fuse_set_nowrite(iVar5);
        fuse_release_nowrite(iVar5);
        up_write(iVar5 + 100);
        iVar1 = filemap_check_errors(*(undefined4 *)(param_1 + 0x8c));
        if (iVar1 == 0) {
          iVar2 = fuse_get_req_nofail_nopages(iVar6,param_1);
          __memzero(&uStack_38,0x18);
          uStack_38 = *(undefined4 *)(iVar7 + 0x10);
          uStack_34 = *(undefined4 *)(iVar7 + 0x14);
          uStack_28 = fuse_lock_owner_id(iVar6,param_2);
          *(undefined4 *)(iVar2 + 0x2c) = 0x19;
          uVar3 = *(undefined4 *)(iVar5 + 0x128);
          uVar4 = *(undefined4 *)(iVar5 + 300);
          *(undefined4 *)(iVar2 + 0x58) = 0x18;
          *(undefined4 *)(iVar2 + 0x38) = uVar3;
          *(undefined4 *)(iVar2 + 0x3c) = uVar4;
          *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 2;
          *(undefined4 *)(iVar2 + 0x54) = 1;
          *(undefined4 **)(iVar2 + 0x5c) = &uStack_38;
          fuse_request_send(iVar6,iVar2);
          iVar5 = *(int *)(iVar2 + 0x74);
          fuse_put_request(iVar6,iVar2);
          if (iVar5 == -0x26) {
            *(byte *)(iVar6 + 0xb1) = *(byte *)(iVar6 + 0xb1) | 0x10;
          }
          else {
            iVar1 = iVar5;
          }
        }
      }
    }
  }
  else {
    iVar1 = -5;
  }
  return iVar1;
}
