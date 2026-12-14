// 功能：把内核缓冲区数据写入 vmalloc 虚拟地址：按 vm_struct 分块定位目标区域，通过 aligned_vwrite/memcpy 逐页写入并跳过空洞，处理页偏移与长度边界，返回写入字节数。
// 名称：vwrite
// 地址：0xc0483d10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint vwrite(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint __n;
  uint uVar7;
  uint uVar8;
  void *__src;
  undefined4 *puStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  void *pvStack_30;
  uint uStack_2c;

  uStack_38 = param_3;
  if (CARRY4(param_2,param_3)) {
    uStack_38 = -param_2;
  }
  if (uStack_38 == 0 || (undefined4 **)DAT_c0818c70 == &DAT_c0818c70) {
    uStack_3c = 0;
  }
  else {
    uVar8 = (uint)&puStack_40 & 0xffffe000;
    uStack_3c = 0;
    puStack_40 = &DAT_c0818c70;
    uVar6 = uStack_38;
    puVar5 = DAT_c0818c70;
    do {
      if ((int)(puVar5[-4] << 0x1d) < 0) {
        iVar4 = puVar5[3];
        uVar7 = *(uint *)(iVar4 + 4);
        iVar3 = *(int *)(iVar4 + 8);
        if (-1 < *(int *)(iVar4 + 0xc) << 0x19) {
          iVar3 = iVar3 + -0x1000;
        }
        if (param_2 < iVar3 + uVar7) {
          pvStack_30 = param_1;
          uStack_2c = uVar6;
          if (param_2 < uVar7) {
            iVar1 = uVar6 + 1;
            uStack_2c = (uVar6 + param_2) - uVar7;
            iVar2 = iVar1 + param_2;
            while( true ) {
              pvStack_30 = (void *)((int)param_1 + (iVar1 - uVar6));
              param_2 = iVar2 - uVar6;
              uVar6 = uVar6 - 1;
              if (uVar6 == uStack_2c) break;
              if (uVar6 == 0) goto LAB_c0483d8a;
            }
          }
          uVar6 = (iVar3 + uVar7) - param_2;
          if (uStack_2c <= uVar6) {
            uVar6 = uStack_2c;
          }
          if (*(int *)(iVar4 + 0xc) << 0x1f < 0) {
            param_1 = (void *)((int)pvStack_30 + uVar6);
            param_2 = param_2 + uVar6;
            uVar6 = uStack_2c - uVar6;
          }
          else {
            uStack_34 = uVar6;
            if (uVar6 != 0) {
              uVar7 = param_2;
              __src = pvStack_30;
              do {
                __n = 0x1000 - (uVar7 & 0xfff);
                if (uVar6 <= __n) {
                  __n = uVar6;
                }
                iVar3 = vmalloc_to_page(uVar7);
                if (iVar3 != 0) {
                  *(int *)(*(int *)(uVar8 + 0xc) + 0x468) =
                       *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + 1;
                  mmiocpy((void *)((iVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 +
                                  (uVar7 & 0xfff)),__src,__n);
                  *(int *)(*(int *)(uVar8 + 0xc) + 0x468) =
                       *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + -1;
                  if (*(int *)(*(int *)(uVar8 + 0xc) + 0x468) < 0) {
                    warn_slowpath_null("include/linux/uaccess.h",0x12);
                  }
                }
                uVar6 = uVar6 - __n;
                uVar7 = uVar7 + __n;
                __src = (void *)((int)__src + __n);
              } while (uVar6 != 0);
            }
            uStack_3c = uStack_3c + 1;
            param_1 = (void *)((int)pvStack_30 + uStack_34);
            param_2 = param_2 + uStack_34;
            uVar6 = uStack_2c - uStack_34;
          }
        }
      }
      puVar5 = (undefined4 *)*puVar5;
    } while (puStack_40 != puVar5 && uVar6 != 0);
LAB_c0483d8a:
    if (uStack_3c == 0) {
      uStack_38 = 0;
    }
    uStack_3c = uStack_38;
  }
  return uStack_3c;
}
