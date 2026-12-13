// 功能：功能未能确认；FUSE的读取路径（fuse_file_read_iter），调用 fuse_update_attributes、generic_file_read_iter。
// 名称：fuse_file_read_iter
// 地址：0xc04e39c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_file_read_iter(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar1 = **(int **)(*param_1 + 0x8c);
  if (-1 < (int)((uint)*(byte *)(*(int *)(*(int *)(iVar1 + 0x1c) + 600) + 0xb3) << 0x1b)) {
    iVar3 = *(int *)(iVar1 + 0x34);
    iVar2 = param_1[3] + (uint)CARRY4(param_1[2],*(uint *)(param_2 + 8));
    bVar4 = *(uint *)(iVar1 + 0x30) < param_1[2] + *(uint *)(param_2 + 8);
    if ((int)((iVar3 - iVar2) - (uint)bVar4) < 0 ==
        (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar4))) goto LAB_c04e3a08;
  }
  iVar1 = fuse_update_attributes(iVar1,0);
  if (iVar1 != 0) {
    return;
  }
LAB_c04e3a08:
  generic_file_read_iter(param_1,param_2);
  return;
}
