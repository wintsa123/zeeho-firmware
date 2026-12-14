// 功能：从 dmem 池读取页：按 pool/键查红黑树条目，调用节点匹配回调定位，成功 mmiocpy 拷出数据并返回 0，失败返回 -1
// 名称：dmem_load_page
// 地址：0xc048fbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dmem_load_page(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_a0 [128];

  piVar4 = *(int **)(*param_1 + param_2 * 4);
  if (piVar4 == (int *)0x0) {
    printk(&DAT_c0755684);
  }
  else {
    iVar5 = *piVar4;
    iVar2 = (*(code *)param_1[7])(param_3);
    piVar4 = (int *)(iVar5 + iVar2 * 8);
    iVar2 = piVar4[1];
    if (iVar2 != 0) {
      do {
        iVar5 = (**(code **)(*piVar4 + 0x20))(param_3,*(undefined4 *)(iVar2 + 0x10));
        if (iVar5 < 0) {
          iVar2 = *(int *)(iVar2 + 8);
        }
        else {
          if (iVar5 == 0) {
            piVar3 = (int *)(iVar2 + 0x18);
            HintPreloadData(piVar3);
            do {
              ExclusiveAccess(piVar3);
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = *piVar3 + 1;
LAB_c048fc06:
            if (iVar2 == 0) {
              return 0xffffffff;
            }
            iVar7 = *(int *)(iVar2 + 0x14);
            iVar5 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
            *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + 1;
            iVar5 = iVar7 - _DAT_c08424f8;
            iVar6 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
            *(int *)(iVar6 + 0x468) = *(int *)(iVar6 + 0x468) + 1;
            mmiocpy((void *)((param_4 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000),
                    (void *)((iVar5 >> 5) * 0x1000 + 0x7f000000),0x1000);
            iVar5 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
            *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + -1;
            if (*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
              warn_slowpath_null("include/linux/uaccess.h",0x12);
            }
            iVar5 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
            *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + -1;
            if (*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
              warn_slowpath_null("include/linux/uaccess.h",0x12);
            }
            if (*(int *)(iVar7 + 0x1c) << 0x1f < 0) {
              piVar3 = *(int **)(iVar7 + 0x18);
              iVar5 = *(int *)(iVar7 + 0x14);
              *(int **)(iVar5 + 4) = piVar3;
              *piVar3 = iVar5;
              iVar5 = param_1[5];
              *(int *)(iVar5 + 4) = iVar7 + 0x14;
              *(int *)(iVar7 + 0x14) = iVar5;
              *(int **)(iVar7 + 0x18) = param_1 + 5;
              param_1[5] = iVar7 + 0x14;
            }
            dmem_put(piVar4,iVar2);
            return 0;
          }
          iVar2 = *(int *)(iVar2 + 4);
        }
        if (iVar2 == 0) goto LAB_c048fc06;
      } while( true );
    }
  }
  return 0xffffffff;
}
