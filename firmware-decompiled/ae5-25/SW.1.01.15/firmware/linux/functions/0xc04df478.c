// 功能：按 FUSE 参数数组逐个拷贝参数：普通参数调用 fuse_copy_one；最后一个参数带页标记时按页数循环调用 fuse_copy_page 搬运多页数据。
// 名称：fuse_copy_args
// 地址：0xc04df478
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_copy_args(int param_1,uint param_2,byte param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  if (param_2 == 0) {
    return 0;
  }
  uVar6 = 0;
  do {
    bVar4 = (bool)(param_3 & 1);
    if (uVar6 != param_2 - 1) {
      bVar4 = false;
    }
    if (bVar4 == false) {
      iVar8 = fuse_copy_one(param_1,*(undefined4 *)(param_4 + 4 + uVar6 * 8),
                            *(undefined4 *)(param_4 + uVar6 * 8));
      bVar4 = iVar8 == 0;
    }
    else {
      iVar8 = *(int *)(param_1 + 4);
      uVar7 = *(uint *)(param_4 + uVar6 * 8);
      if ((*(int *)(iVar8 + 0xf8) != 0) && (uVar7 != 0 || param_5 != 0)) {
        uVar5 = 0;
        do {
          iVar2 = uVar5 * 8;
          uVar3 = *(uint *)(*(int *)(iVar8 + 0xe4) + uVar5 * 8);
          iVar1 = uVar5 * 4;
          uVar5 = uVar5 + 1;
          if (uVar7 <= uVar3) {
            uVar3 = uVar7;
          }
          uVar7 = uVar7 - uVar3;
          iVar2 = fuse_copy_page(param_1,*(int *)(iVar8 + 0xe0) + iVar1,
                                 *(undefined4 *)(*(int *)(iVar8 + 0xe4) + iVar2 + 4),uVar3,param_5);
          if (iVar2 != 0) {
            return iVar2;
          }
        } while ((uVar5 < *(uint *)(iVar8 + 0xf8)) && (uVar7 != 0 || param_5 != 0));
      }
      iVar8 = 0;
    }
    uVar6 = uVar6 + 1;
    if (param_2 <= uVar6) {
      bVar4 = false;
    }
  } while (bVar4 != false);
  return iVar8;
}
