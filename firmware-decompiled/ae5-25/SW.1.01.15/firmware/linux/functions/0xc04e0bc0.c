// 功能：功能未能确认；FUSE的读取路径（fuse_dev_splice_read），调用 __kmalloc、__memzero、fuse_dev_do_read_constprop_0。
// 名称：fuse_dev_splice_read
// 地址：0xc04e0bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_dev_splice_read(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_4c [2];
  undefined4 uStack_44;
  int iStack_40;
  int iStack_38;
  uint uStack_34;

  iVar7 = *(int *)(param_1 + 0x78);
  if (iVar7 == 0) {
    return -1;
  }
  iVar2 = __kmalloc(*(int *)(param_3 + 0x1c) * 0x18,0x24000c0);
  if (iVar2 == 0) {
    return -0xc;
  }
  __memzero(auStack_4c,0x2c);
  uVar4 = 0;
  auStack_4c[0] = 1;
  uStack_44 = 0;
  iStack_40 = iVar2;
  iStack_38 = param_3;
  iVar7 = fuse_dev_do_read_constprop_0(iVar7,param_1,auStack_4c,param_4);
  if (-1 < iVar7) {
    if (*(int *)(param_3 + 0x14) + uStack_34 <= *(uint *)(param_3 + 0x1c)) {
      if (uStack_34 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        iVar6 = iVar2;
        do {
          *(undefined **)(iVar6 + 0xc) = &DAT_c06d3394;
          *(undefined4 *)(iVar6 + 0x10) = 0;
          iVar7 = add_to_pipe(param_3,iVar6);
          uVar4 = uVar4 + 1;
          iVar6 = iVar6 + 0x18;
          if (iVar7 < 0) {
            if (iVar5 != 0) {
              iVar7 = iVar5;
            }
            goto LAB_c04e0c6a;
          }
          iVar5 = iVar5 + iVar7;
        } while (uVar4 < uStack_34);
        if (iVar5 == 0) {
          iVar5 = iVar7;
        }
      }
      goto LAB_c04e0cb6;
    }
    iVar7 = -5;
  }
LAB_c04e0c6a:
  iVar5 = iVar7;
  if (uVar4 < uStack_34) {
    do {
      while( true ) {
        iVar7 = *(int *)(iVar2 + uVar4 * 0x18);
        if (*(int *)(iVar7 + 0x14) << 0x1f < 0) {
          iVar7 = *(int *)(iVar7 + 0x14) + -1;
        }
        piVar3 = (int *)(iVar7 + 0x10);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar7 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar7 + -1;
        uVar4 = uVar4 + 1;
        if (iVar7 + -1 != 0) break;
        __put_page();
        if (uStack_34 <= uVar4) goto LAB_c04e0cb6;
      }
    } while (uVar4 < uStack_34);
  }
LAB_c04e0cb6:
  kfree(iVar2);
  return iVar5;
}
