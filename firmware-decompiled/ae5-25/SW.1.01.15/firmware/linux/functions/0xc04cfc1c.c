// 功能：功能未能确认；可见对 down_write、configfs_make_dirent 的调用。
// 名称：configfs_create_bin_file
// 地址：0xc04cfc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_create_bin_file(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x30);
  uVar1 = *(ushort *)(param_2 + 8);
  iVar4 = *(int *)(iVar3 + 100);
  down_write(*(int *)(iVar3 + 0x28) + 100);
  uVar2 = configfs_make_dirent
                    (iVar4,0,param_2,uVar1 & 0xfff | 0x8000,8,*(undefined4 *)(iVar4 + 0x34));
  up_write(*(int *)(iVar3 + 0x28) + 100);
  return uVar2;
}
