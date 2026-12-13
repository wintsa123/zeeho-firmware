// 功能：功能未能确认；可见对 getname_flags、filename_create 的调用。
// 名称：sys_mkdirat
// 地址：0xc049c7d8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_mkdirat(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined1 auStack_28 [4];
  int iStack_24;

  iVar6 = 2;
  uVar7 = 2;
  while( true ) {
    uVar2 = getname_flags(param_2,0);
    uVar3 = filename_create(param_1,uVar2,auStack_28,uVar7);
    if (0xfffff000 < uVar3) {
      return uVar3;
    }
    iVar4 = *(int *)(iStack_24 + 0x28);
    if (-1 < *(int *)(*(int *)(iVar4 + 0x1c) + 0x34) << 0xf) {
      uVar1 = current_umask();
      param_3 = param_3 & ~uVar1;
      iVar4 = *(int *)(iStack_24 + 0x28);
    }
    uVar5 = vfs_mkdir(iVar4,uVar3,param_3);
    done_path_create(auStack_28,uVar3);
    if (uVar5 != 0xffffff8c) break;
    bVar8 = iVar6 == 1;
    uVar7 = 0x22;
    iVar6 = 1;
    if (bVar8) {
      return 0xffffff8c;
    }
  }
  return uVar5;
}
