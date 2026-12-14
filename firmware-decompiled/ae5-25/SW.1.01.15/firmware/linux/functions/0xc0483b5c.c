// 功能：从 vmalloc 虚拟地址读取 count 字节到内核缓冲区：按 vm_struct 分块定位，若地址落在 vmalloc 区域则 vmalloc_to_page/aligned_vread 拷贝，空洞部分用 memset 填 0，处理跨页边界，返回已读取长度。
// 名称：vread
// 地址：0xc0483b5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint vread(undefined1 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined1 *puStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;

  if (CARRY4(param_2,param_3)) {
    uVar5 = -param_2;
  }
  else {
    uVar5 = param_3;
  }
  uStack_3c = param_3;
  puStack_38 = param_1;
  if (!(uVar5 == 0 || (undefined4 **)DAT_c0818c70 == &DAT_c0818c70)) {
    puStack_40 = &DAT_c0818c70;
    uVar10 = (uint)&puStack_40 & 0xffffe000;
    puVar4 = DAT_c0818c70;
    do {
      if ((int)(puVar4[-4] << 0x1d) < 0) {
        iVar1 = puVar4[3];
        uVar2 = *(uint *)(iVar1 + 0xc);
        uVar6 = *(uint *)(iVar1 + 4);
        iVar11 = *(int *)(iVar1 + 8);
        uVar9 = uVar2 & 0x40;
        if (uVar9 == 0) {
          iVar3 = iVar11 + -0x1000;
        }
        else {
          iVar3 = iVar11;
        }
        if (param_2 < iVar3 + uVar6) {
          uVar8 = uVar5;
          if (param_2 < uVar6) {
            uVar8 = (uVar5 + param_2) - uVar6;
            iVar11 = uVar5 + 1 + param_2;
            puVar7 = param_1;
            while( true ) {
              param_2 = iVar11 - uVar5;
              uVar5 = uVar5 - 1;
              param_1 = puVar7 + 1;
              *puVar7 = 0;
              if (uVar5 == uVar8) break;
              puVar7 = param_1;
              if (uVar5 == 0) goto LAB_c0483bcc;
            }
            iVar11 = *(int *)(iVar1 + 8);
            uVar2 = *(uint *)(iVar1 + 0xc);
            uVar9 = uVar2 & 0x40;
          }
          if (uVar9 == 0) {
            iVar11 = iVar11 + -0x1000;
          }
          uVar5 = (uVar6 + iVar11) - param_2;
          if (uVar8 <= uVar5) {
            uVar5 = uVar8;
          }
          uStack_34 = uVar5;
          if ((int)(uVar2 << 0x1f) < 0) {
            if (uVar5 != 0) {
              __memzero(param_1,uVar5);
            }
          }
          else if (uVar5 != 0) {
            uVar2 = param_2;
            puStack_30 = param_1;
            uStack_2c = uVar8;
            do {
              uVar6 = 0x1000 - (uVar2 & 0xfff);
              if (uVar5 <= uVar6) {
                uVar6 = uVar5;
              }
              iVar1 = vmalloc_to_page(uVar2);
              if (iVar1 == 0) {
                __memzero(param_1,uVar6);
              }
              else {
                *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                     *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + 1;
                mmiocpy(param_1,(void *)((iVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 +
                                        (uVar2 & 0xfff)),uVar6);
                *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                     *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + -1;
                if (*(int *)(*(int *)(uVar10 + 0xc) + 0x468) < 0) {
                  warn_slowpath_null("include/linux/uaccess.h",0x12);
                }
              }
              uVar5 = uVar5 - uVar6;
              uVar2 = uVar2 + uVar6;
              param_1 = param_1 + uVar6;
            } while (uVar5 != 0);
            param_1 = puStack_30;
            uVar8 = uStack_2c;
          }
          param_1 = param_1 + uStack_34;
          param_2 = param_2 + uStack_34;
          uVar5 = uVar8 - uStack_34;
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    } while (uVar5 != 0 && puStack_40 != puVar4);
  }
LAB_c0483bcc:
  if (param_1 == puStack_38) {
    uStack_3c = 0;
  }
  else if ((param_1 != puStack_38 + uStack_3c) && (uStack_3c != (int)param_1 - (int)puStack_38)) {
    __memzero(param_1);
  }
  return uStack_3c;
}
