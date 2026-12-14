// 功能：判断 dentry 是否为当前进程挂载命名空间内的本地挂载点：先检查 DCACHE_MOUNTED，随后持 namespace_sem 读锁遍历当前命名空间 mountpoint 链表比对 dentry，命中返回 1，否则返回 0
// 名称：__is_local_mountpoint
// 地址：0xc04a6298
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__is_local_mountpoint(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_10;

  if ((*param_1 & 0x10000) == 0) {
    return 0;
  }
  iVar4 = *(int *)(*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x334) + 0xc);
  uStack_10 = param_4;
  down_read(&DAT_c08199b4);
  piVar1 = (int *)(iVar4 + 0x14);
  piVar2 = (int *)*piVar1;
  do {
    if (piVar1 == piVar2) {
      uVar3 = 0;
LAB_c04a62e6:
      up_read(&DAT_c08199b4);
      return uVar3;
    }
    if ((uint *)piVar2[-0xf] == param_1) {
      uVar3 = 1;
      goto LAB_c04a62e6;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
