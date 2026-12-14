// 功能：准备 overlay work 目录：获取 upper 挂载写权限并持目录写锁，查找或创建名为 work 的目录，移除继承的 POSIX ACL xattr 并设置 0o4000 等属性，处理已存在目录的校验与清理，失败时释放锁与写引用。
// 名称：ovl_workdir_create
// 地址：0xc04e90ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ovl_workdir_create(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined2 auStack_ac [26];
  undefined1 auStack_78 [12];
  undefined2 uStack_6c;

  iVar5 = *(int *)(param_2 + 0x28);
  uVar1 = mnt_want_write();
  if (uVar1 != 0) {
    return uVar1;
  }
  iStack_b4 = 2;
  down_write(iVar5 + 100);
  do {
    uVar1 = lookup_one_len(&DAT_c0759fd8,param_2,4);
    if (0xfffff000 < uVar1) {
LAB_c04e914a:
      up_write(iVar5 + 100);
      mnt_drop_write(param_1);
      return uVar1;
    }
    mmioset(auStack_78,0,0x50);
    uStack_6c = 0x4000;
    mmioset(auStack_ac,0,0x34);
    uStack_b0 = 1;
    auStack_ac[0] = 0x4000;
    if (*(int *)(uVar1 + 0x28) == 0) {
      uVar7 = ovl_create_real(iVar5,uVar1,auStack_78,0,0,1);
      if ((int)uVar7 == 0) {
        uVar7 = vfs_removexattr(uVar1,"system.posix_acl_default");
        iVar2 = (int)uVar7;
        if (iVar2 == -0x5f || (iVar2 == 0 || iVar2 == -0x3d)) {
          uVar7 = vfs_removexattr(uVar1,"system.posix_acl_access");
          iVar2 = (int)uVar7;
          if (iVar2 == -0x5f || (iVar2 == 0 || iVar2 == -0x3d)) {
            down_write(*(int *)(uVar1 + 0x28) + 100);
            uVar4 = notify_change(uVar1,&uStack_b0,0);
            up_write(*(int *)(uVar1 + 0x28) + 100);
            uVar3 = extraout_r1;
            if (uVar4 != 0) goto LAB_c04e9144;
            goto LAB_c04e914a;
          }
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar4 = (uint)uVar7;
LAB_c04e9144:
      dput(uVar1,uVar3);
      uVar1 = uVar4;
      goto LAB_c04e914a;
    }
    bVar6 = iStack_b4 == 1;
    iStack_b4 = 1;
    if (bVar6) {
      uVar4 = 0xffffffef;
      uVar3 = param_1;
      goto LAB_c04e9144;
    }
    ovl_workdir_cleanup(iVar5,param_1,uVar1,0);
    dput(uVar1);
  } while( true );
}
