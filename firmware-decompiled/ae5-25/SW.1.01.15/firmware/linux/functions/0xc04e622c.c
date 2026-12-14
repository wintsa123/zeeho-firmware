// 功能：更新 inode 写入后大小：递增 FUSE 属性版本，若新的结束偏移超过当前 i_size 则更新 +0x30/+0x34，返回是否扩展。
// 名称：fuse_write_update_size
// 地址：0xc04e622c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fuse_write_update_size(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  uVar3 = *(uint *)(iVar1 + 0x230);
  iVar4 = uVar3 + 1;
  *(int *)(iVar1 + 0x230) = iVar4;
  iVar2 = *(int *)(iVar1 + 0x234) + (uint)(0xfffffffe < uVar3);
  *(int *)(iVar1 + 0x234) = iVar2;
  iVar1 = *(int *)(param_1 + 0x34);
  *(int *)(param_1 + 0x158) = iVar4;
  *(int *)(param_1 + 0x15c) = iVar2;
  bVar5 = *(uint *)(param_1 + 0x30) < param_3;
  bVar5 = (int)((iVar1 - param_4) - (uint)bVar5) < 0 !=
          (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)bVar5));
  if (bVar5) {
    *(uint *)(param_1 + 0x30) = param_3;
    *(int *)(param_1 + 0x34) = param_4;
  }
  return bVar5;
}
