// 功能：FUSE 原子创建并打开：发送 FUSE_CREATE 请求（含 open flags、mode、umask），解析 entry_out/open_out，实例化 dentry/inode，分配并初始化 fuse_file，处理 ACL 与打开方式，失败时清理 forget 记录。
// 名称：fuse_create_open
// 地址：0xc04e206c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_create_open(int param_1,int param_2,int param_3,uint param_4,ushort param_5,
                    undefined4 param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 auStack_f0 [2];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_80 [60];
  uint uStack_44;

  uVar7 = (uint)param_5;
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_f0,0,0x48);
  if ((uVar7 & 0xf000) != 0x8000) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04e220c);
    (*pcVar1)();
  }
  iVar3 = fuse_alloc_forget();
  if (iVar3 == 0) {
    iVar5 = -0xc;
  }
  else {
    iVar4 = fuse_file_alloc(iVar9);
    if (iVar4 == 0) {
      iVar5 = -0xc;
    }
    else {
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0xb3) << 0x1f)) {
        uVar6 = current_umask();
        uVar7 = uVar7 & ~uVar6;
      }
      __memzero(&uStack_100,0x10);
      __memzero(&uStack_a8,0x80);
      uStack_100 = param_4 & 0xfffffeff;
      uStack_fc = uVar7;
      uStack_f8 = current_umask();
      uStack_d0 = *(undefined4 *)(param_2 + 0x20);
      uStack_e8 = *(undefined4 *)(param_1 + 0x128);
      uStack_e4 = *(undefined4 *)(param_1 + 300);
      auStack_f0[0] = 0x23;
      iStack_d4 = *(int *)(param_2 + 0x1c) + 1;
      uStack_b8 = 0x80;
      uStack_e0 = 2;
      uStack_bc = 2;
      puStack_ac = &uStack_110;
      uStack_dc = 0x10;
      uStack_b0 = 0x10;
      puStack_d8 = &uStack_100;
      puStack_b4 = &uStack_a8;
      iVar5 = fuse_simple_request(iVar9,auStack_f0);
      iVar2 = iStack_a4;
      uVar7 = uStack_a8;
      if (iVar5 == 0) {
        if ((((uStack_44 & 0xf000) == 0x8000) && (iStack_a4 != 0 || 1 < uStack_a8)) &&
           (iVar5 = fuse_invalid_attr(auStack_80), iVar5 == 0)) {
          *(uint *)(iVar4 + 0x18) = uVar7;
          *(int *)(iVar4 + 0x1c) = iVar2;
          *(undefined4 *)(iVar4 + 0x24) = uStack_108;
          *(undefined4 *)(iVar4 + 0x10) = uStack_110;
          *(undefined4 *)(iVar4 + 0x14) = uStack_10c;
          uVar8 = *(undefined4 *)(param_1 + 0x1c);
          uVar10 = entry_attr_timeout(&uStack_a8);
          iVar5 = fuse_iget(uVar8,uStack_a0,uVar7,iVar2,uStack_a0,auStack_80,uVar10,0,0);
          if (iVar5 == 0) {
            fuse_sync_release(iVar4,param_4 & 0xfffffc3f);
            fuse_queue_forget(iVar9,iVar3,uStack_a8,iStack_a4,1,0);
            return -0xc;
          }
          kfree(iVar3);
          d_instantiate(param_2,iVar5);
          fuse_change_entry_timeout(param_2,&uStack_a8);
          *(undefined4 *)(param_1 + 0x140) = 0;
          *(undefined4 *)(param_1 + 0x144) = 0;
          iVar9 = finish_open(param_3,param_2,0xc0490ab5,param_6);
          if (iVar9 == 0) {
            uVar8 = fuse_file_get(iVar4);
            *(undefined4 *)(param_3 + 0x78) = uVar8;
            fuse_finish_open(iVar5,param_3);
            return 0;
          }
          fuse_sync_release(iVar4,param_4 & 0xfffffeff);
          return iVar9;
        }
        iVar5 = -5;
      }
      fuse_file_free(iVar4);
    }
    kfree(iVar3);
  }
  return iVar5;
}
