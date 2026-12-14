// 功能：读取 /proc/kpagecount：按 8 字节对齐解析 pos 为 PFN，逐页校验 pfn_valid，定位 struct page 及其 compound head，用 __page_mapcount 或 page->_mapcount+1 得到映射计数，__put_user_8 写入用户缓冲；越界/畸形位置返回 -EINVAL，拷贝失败返回 -EFAULT(-14)，并更新 *ppos。
// 名称：kpagecount_read
// 地址：0xc04cba4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint kpagecount_read(undefined4 param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puStack_28;

  uVar7 = *param_4;
  uVar8 = param_4[1];
  uVar6 = _DAT_c0842550 * 8 - uVar7;
  if (param_3 <= uVar6) {
    uVar6 = param_3;
  }
  if (((uVar6 | uVar7) & 7) == 0) {
    if (uVar6 == 0) {
      uVar6 = 0;
    }
    else {
      uVar7 = uVar7 >> 3;
      iVar5 = param_2;
      puStack_28 = param_4;
      do {
        iVar1 = pfn_valid(uVar7);
        if (iVar1 == 0) {
LAB_c04cbb08:
          iVar1 = 0;
          iVar4 = 0;
        }
        else {
          piVar2 = (int *)(_DAT_c08424f8 + uVar7 * 0x20);
          if (piVar2 == (int *)0x0) goto LAB_c04cbb08;
          if (piVar2[5] << 0x1f < 0) {
            piVar3 = (int *)(piVar2[5] + -1);
          }
          else {
            piVar3 = piVar2;
          }
          if (*piVar3 << 0x18 < 0) goto LAB_c04cbb08;
          if ((*(int *)(_DAT_c08424f8 + uVar7 * 0x20) << 0x11 < 0) || (piVar2[5] << 0x1f < 0)) {
            iVar1 = __page_mapcount();
          }
          else {
            iVar1 = piVar2[3] + 1;
          }
          iVar4 = iVar1 >> 0x1f;
        }
        iVar1 = __put_user_8(iVar5,*(int *)(((uint)&puStack_28 & 0xffffe000) + 8) + -1,iVar1,iVar4);
        if (iVar1 != 0) {
          uVar6 = *param_4;
          uVar7 = iVar5 - param_2;
          *param_4 = uVar6 + uVar7;
          param_4[1] = param_4[1] + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar6,uVar7);
          return 0xfffffff2;
        }
        iVar5 = iVar5 + 8;
        _cond_resched();
        uVar7 = uVar7 + 1;
      } while (iVar5 != param_2 + uVar6);
      uVar6 = iVar5 - param_2;
      uVar7 = *param_4 + uVar6;
      uVar8 = param_4[1] + ((int)uVar6 >> 0x1f) + (uint)CARRY4(*param_4,uVar6);
    }
    *param_4 = uVar7;
    param_4[1] = uVar8;
  }
  else {
    uVar6 = 0xffffffea;
  }
  return uVar6;
}
