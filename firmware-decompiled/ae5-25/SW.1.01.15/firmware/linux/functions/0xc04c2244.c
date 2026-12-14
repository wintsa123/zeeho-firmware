// 功能：读取 inode 的 ACL 并转成 xattr 返回：仅当文件系统启用 POSIX ACL（inode+0x1c→+0x34 的 0x10000 位置位，<<0xf<0 判）且 inode 不是符号链接（mode&0xf000!=0xa000）时继续，否则返回 -EOPNOTSUPP(0xffffffa1)；调用 get_acl(inode, ACL_TYPE_ACCESS=0x8000) 取访问 ACL，为 NULL 返回 -ENODATA(0xffffffc3)；用 posix_acl_to_xattr 序列化到 param_5/param_6 缓冲区并返回大小或错误；最后释放 get_acl 返回的 ACL 引用（计数归零 call_rcu_sched）
// 名称：posix_acl_xattr_get
// 地址：0xc04c2244
// 组件：Linux
// 反编译器：Ghidra 12.2

uint posix_acl_xattr_get(int param_1,undefined4 param_2,ushort *param_3,undefined4 param_4,
                        undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;

  if ((*(int *)(*(int *)(param_3 + 0xe) + 0x34) << 0xf < 0) && ((*param_3 & 0xf000) != 0xa000)) {
    uVar2 = get_acl(param_3,*(undefined4 *)(param_1 + 8));
    if (uVar2 < 0xfffff001) {
      if (uVar2 == 0) {
        uVar2 = 0xffffffc3;
      }
      else {
        uVar5 = posix_acl_to_xattr(&DAT_c0808774,uVar2,param_5,param_6);
        piVar3 = (int *)((ulonglong)uVar5 >> 0x20);
        uVar2 = (uint)uVar5;
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          call_rcu_sched(piVar3 + 1,4);
          return uVar2;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}
