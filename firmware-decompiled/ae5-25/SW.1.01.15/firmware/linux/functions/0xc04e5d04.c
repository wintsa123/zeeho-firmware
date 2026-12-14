// 功能：FUSE 直接写迭代入口：检查坏 inode，持 inode 写锁做 generic_write_checks，调用 fuse_direct_io 写方向传输，成功后按新结束位置更新 inode 大小并递增属性版本，最后失效属性。
// 名称：fuse_direct_write_iter
// 地址：0xc04e5d04
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_direct_write_iter(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 uStack_60;
  undefined1 auStack_5c [40];
  int iStack_34;

  iVar6 = *param_1;
  iVar7 = *(int *)(iVar6 + 0x10);
  mmioset(auStack_5c,0,0x34);
  uStack_60 = 1;
  iStack_34 = iVar6;
  iVar6 = is_bad_inode(iVar7);
  if (iVar6 == 0) {
    down_write(iVar7 + 100);
    iVar6 = generic_write_checks(param_1,param_2);
    if (iVar6 < 1) {
      fuse_invalidate_attr(iVar7);
    }
    else {
      iVar6 = fuse_direct_io(&uStack_60,param_2,param_1 + 2,1);
      fuse_invalidate_attr(iVar7);
      if (0 < iVar6) {
        uVar1 = param_1[2];
        iVar2 = param_1[3];
        iVar3 = *(int *)(*(int *)(iVar7 + 0x1c) + 600);
        uVar4 = *(uint *)(iVar3 + 0x230);
        iVar5 = uVar4 + 1;
        *(int *)(iVar3 + 0x230) = iVar5;
        iVar8 = *(int *)(iVar3 + 0x234) + (uint)(0xfffffffe < uVar4);
        *(int *)(iVar3 + 0x234) = iVar8;
        iVar3 = *(int *)(iVar7 + 0x34);
        *(int *)(iVar7 + 0x158) = iVar5;
        *(int *)(iVar7 + 0x15c) = iVar8;
        bVar9 = *(uint *)(iVar7 + 0x30) < uVar1;
        if ((int)((iVar3 - iVar2) - (uint)bVar9) < 0 !=
            (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar9))) {
          *(uint *)(iVar7 + 0x30) = uVar1;
          *(int *)(iVar7 + 0x34) = iVar2;
        }
      }
    }
    up_write(iVar7 + 100);
  }
  else {
    iVar6 = -5;
  }
  return iVar6;
}
