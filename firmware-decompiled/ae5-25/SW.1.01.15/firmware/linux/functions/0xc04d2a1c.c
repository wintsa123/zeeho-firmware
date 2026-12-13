// 功能：功能未能确认；可见对 squashfs_cache_get、squashfs_cache_put 的调用。
// 名称：squashfs_read_metadata
// 地址：0xc04d2a1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int squashfs_read_metadata(int param_1,int param_2,undefined4 *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;

  iVar6 = *(int *)(param_1 + 600);
  if (param_5 < 0) {
    return -5;
  }
  if (param_5 != 0) {
    iVar5 = param_5;
    do {
      iVar1 = squashfs_cache_get(param_1,*(undefined4 *)(iVar6 + 0xc),*param_3,param_3[1],0);
      iVar3 = *(int *)(iVar1 + 0x1c);
      if (iVar3 != 0) {
LAB_c04d2aaa:
        squashfs_cache_put(iVar1,iVar1,iVar3,iVar5);
        return iVar3;
      }
      iVar3 = *param_4;
      if (*(int *)(iVar1 + 8) <= iVar3) {
        iVar3 = -5;
        goto LAB_c04d2aaa;
      }
      if (param_2 == 0) {
        iVar2 = *(int *)(iVar1 + 8) - iVar3;
        uVar7 = CONCAT44(iVar1,iVar2);
        if (iVar5 <= iVar2) {
          uVar7 = CONCAT44(iVar1,iVar5);
        }
      }
      else {
        uVar7 = squashfs_copy_data_part_0(param_2,iVar1,iVar3);
        iVar3 = *param_4;
        param_2 = param_2 + (int)uVar7;
      }
      iVar3 = iVar3 + (int)uVar7;
      *param_4 = iVar3;
      iVar5 = iVar5 - (int)uVar7;
      if (iVar3 == *(int *)(iVar1 + 8)) {
        uVar4 = *(undefined4 *)(iVar1 + 0x14);
        *param_3 = *(undefined4 *)(iVar1 + 0x10);
        param_3[1] = uVar4;
        *param_4 = 0;
      }
      squashfs_cache_put(iVar1,(int)((ulonglong)uVar7 >> 0x20));
    } while (iVar5 != 0);
  }
  return param_5;
}
