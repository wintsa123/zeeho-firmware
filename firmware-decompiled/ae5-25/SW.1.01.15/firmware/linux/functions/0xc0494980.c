// 功能：尝试锁定可回收的超级块：down_read_trylock 成功且超级块活跃、非 dying、非冻结时返回 1，否则释放锁返回 0
// 名称：trylock_super
// 地址：0xc0494980
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 trylock_super(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = down_read_trylock(param_1 + 0x44);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (((*(int *)(param_1 + 0x7c) == 0) || (*(int *)(param_1 + 0x40) == 0)) ||
       (-1 < *(int *)(param_1 + 0x34) << 2)) {
      up_read(param_1 + 0x44);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
