// 功能：网络页片段缓存分配：从 page_frag_cache 当前剩余片段切分，否则重新分配高阶页并初始化偏移与计数。
// 名称：__alloc_page_frag
// 地址：0xc0467e78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __alloc_page_frag(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;

  iVar6 = *param_1;
  if (iVar6 == 0) goto LAB_c0467e9a;
  uVar4 = (uint)*(ushort *)(param_1 + 1);
  iVar3 = param_1[2];
  do {
    iVar5 = uVar4 - param_2;
    if (-1 < iVar5) {
      uVar4 = iVar3 - 1;
LAB_c0467e90:
      param_1[2] = uVar4;
      *(short *)(param_1 + 1) = (short)iVar5;
      return iVar6 + iVar5;
    }
    iVar6 = _DAT_c08424f8 + (iVar6 + 0x40000000U >> 0xc) * 0x20;
    piVar2 = (int *)(iVar6 + 0x10);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 - iVar3;
    if (iVar5 - iVar3 == 0) {
      uVar4 = (uint)*(ushort *)((int)param_1 + 6);
      iVar5 = uVar4 - param_2;
      *(uint *)(iVar6 + 0x10) = uVar4 + 1;
      iVar6 = *param_1;
      goto LAB_c0467e90;
    }
LAB_c0467e9a:
    iVar6 = __alloc_pages_nodemask(param_3 | 0x15200,3,&DAT_c0834478,0);
    if (iVar6 == 0) {
      *(undefined2 *)((int)param_1 + 6) = 0x1000;
      iVar6 = __alloc_pages_nodemask(param_3,0,&DAT_c0834478,0);
      if (iVar6 == 0) {
        *param_1 = 0;
        return 0;
      }
      uVar7 = *(ushort *)((int)param_1 + 6);
      uVar4 = (uint)uVar7;
      iVar3 = uVar4 + 1;
    }
    else {
      iVar3 = 0x8001;
      uVar4 = 0x8000;
      uVar7 = 0x8000;
      *(undefined2 *)((int)param_1 + 6) = 0x8000;
    }
    piVar2 = (int *)(iVar6 + 0x10);
    HintPreloadData(piVar2);
    *param_1 = (iVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + uVar4;
    iVar5 = *(int *)(iVar6 + 8);
    iVar6 = *param_1;
    param_1[2] = iVar3;
    *(ushort *)(param_1 + 1) = uVar7;
    *(bool *)(param_1 + 3) = iVar5 == -1;
  } while( true );
}
