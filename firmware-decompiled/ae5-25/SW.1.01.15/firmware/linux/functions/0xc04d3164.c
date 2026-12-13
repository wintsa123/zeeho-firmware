// 功能：功能未能确认；SquashFS的复制路径（squashfs_copy_cache），调用 pagecache_get_page、squashfs_fill_page、unlock_page。
// 名称：squashfs_copy_cache
// 地址：0xc04d3164
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_copy_cache(int *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  uVar4 = param_3;
  if (0 < (int)param_3) {
    uVar4 = 1;
  }
  uVar1 = param_1[2];
  if ((int)param_3 < 1) {
    uVar4 = 0;
  }
  iVar7 = 1 << (*(ushort *)(*(int *)(*(int *)(*(int *)param_1[1] + 0x1c) + 600) + 0x5c) - 0xc & 0xff
               );
  uVar6 = -iVar7 & uVar1;
  uVar3 = iVar7 - 1U | uVar6;
  if ((int)uVar3 < (int)uVar6) {
    uVar4 = 0;
  }
  else {
    uVar4 = uVar4 & 1;
  }
  if (uVar4 != 0) {
    param_4 = param_3 + param_4;
    while( true ) {
      uVar4 = 0;
      if ((param_2 != 0) && (uVar4 = param_3, 0xfff < (int)param_3)) {
        uVar4 = 0x1000;
      }
      if (uVar6 == uVar1) {
        piVar2 = param_1;
      }
      else {
        piVar2 = (int *)pagecache_get_page(param_1[1],uVar6,0x36,*(undefined4 *)(param_1[1] + 0x34))
        ;
      }
      if (piVar2 != (int *)0x0) {
        if (piVar2[5] << 0x1f < 0) {
          piVar5 = (int *)(piVar2[5] + -1);
        }
        else {
          piVar5 = piVar2;
        }
        if (-1 < *piVar5 << 0x1c) {
          squashfs_fill_page(piVar2,param_2,param_4 - param_3,uVar4);
        }
        unlock_page(piVar2);
        if (param_1[2] != uVar6) {
          if (piVar2[5] << 0x1f < 0) {
            piVar2 = (int *)(piVar2[5] + -1);
          }
          piVar5 = piVar2 + 4;
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar7 = *piVar5;
            bVar8 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar8);
          *piVar5 = iVar7 + -1;
          if (iVar7 + -1 == 0) {
            __put_page(piVar2);
          }
        }
      }
      uVar6 = uVar6 + 1;
      param_3 = param_3 - 0x1000;
      bVar8 = uVar3 == uVar6;
      uVar4 = uVar3 - uVar6;
      if ((int)uVar3 >= (int)uVar6) {
        bVar8 = param_3 == 0;
        uVar4 = param_3;
      }
      if (bVar8 || (int)uVar4 < 0 != ((int)uVar3 < (int)uVar6 && SBORROW4(uVar3,uVar6))) break;
      uVar1 = param_1[2];
    }
  }
  return;
}
