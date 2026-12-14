// 功能：遍历指定文件系统类型的超级块并执行回调：对活跃、非 dying 的超级块临时引用后调用回调，随后释放锁与引用
// 名称：iterate_supers_type
// 地址：0xc0494298
// 组件：Linux
// 反编译器：Ghidra 12.2

void iterate_supers_type(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((*(int *)(param_1 + 0x18) != 0) && (iVar1 = *(int *)(param_1 + 0x18) + -0x78, iVar1 != 0)) {
    iVar3 = 0;
    while( true ) {
      iVar2 = iVar1;
      *(int *)(iVar2 + 0x50) = *(int *)(iVar2 + 0x50) + 1;
      down_read(iVar2 + 0x44);
      if ((*(int *)(iVar2 + 0x40) != 0) && (*(int *)(iVar2 + 0x34) << 2 < 0)) {
        (*param_2)(iVar2,param_3);
      }
      up_read(iVar2 + 0x44);
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0x50) + -1;
        *(int *)(iVar3 + 0x50) = iVar1;
        if (iVar1 == 0) {
          __put_super_part_0(iVar3);
        }
      }
      if ((*(int *)(iVar2 + 0x78) == 0) || (iVar1 = *(int *)(iVar2 + 0x78) + -0x78, iVar1 == 0))
      break;
      iVar3 = iVar2;
    }
    iVar1 = *(int *)(iVar2 + 0x50) + -1;
    *(int *)(iVar2 + 0x50) = iVar1;
    if (iVar1 == 0) {
      __put_super_part_0(iVar2);
      return;
    }
  }
  return;
}
