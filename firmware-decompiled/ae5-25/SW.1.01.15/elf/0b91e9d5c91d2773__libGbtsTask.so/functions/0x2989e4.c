// 功能：实现 CsrAmCreateLinkOfSinksToAdd：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListElementGetLast、CsrCmnListElementAddLast、CsrPmemAlloc、memcpy、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmCreateLinkOfSinksToAdd
// 地址：0x2989e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmCreateLinkOfSinksToAdd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  void *__src;
  int iVar10;
  void *__src_00;
  int iVar11;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;

  psVar3 = *(short **)(param_1 + 0xc);
  if (*psVar3 == 2) {
    local_30 = *(uint *)(psVar3 + 4);
    local_2c = *(int *)(psVar3 + 6);
    local_28 = *(uint *)(psVar3 + 8);
    local_24 = *(int *)(psVar3 + 10);
  }
  else {
    local_30 = *(uint *)(psVar3 + 0xe);
    local_2c = *(int *)(psVar3 + 0x10);
    local_28 = *(uint *)(psVar3 + 0x12);
    local_24 = *(int *)(psVar3 + 0x14);
  }
  uVar8 = 0;
  for (uVar9 = 0; uVar9 < (local_30 & 0xff); uVar9 = uVar9 + 1 & 0xff) {
    iVar7 = uVar9 * 6;
    iVar10 = local_2c + iVar7;
    iVar11 = param_1 + 0x44;
    iVar1 = CsrCmnListElementGetLast(iVar11);
    *(int *)(param_1 + 0x40) = iVar1;
    if (iVar1 == 0) {
      iVar1 = CsrCmnListElementAddLast(iVar11,0x24);
      *(int *)(param_1 + 0x40) = iVar1;
      *(undefined2 *)(iVar1 + 10) = 0xffff;
      *(undefined2 *)(iVar1 + 8) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0xc) = *(undefined2 *)(local_2c + iVar7);
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0xe) = *(undefined2 *)(iVar10 + 2);
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x10) = *(undefined2 *)(iVar10 + 4);
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x12) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x14) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x16) = 0xffff;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x18) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1c) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x21) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x22) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x23) = 0;
    }
    else if (*(short *)(iVar1 + 0xc) == *(short *)(local_2c + iVar7)) {
      *(short *)(iVar1 + 0x12) = *(short *)(local_2c + iVar7);
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x14) = *(undefined2 *)(iVar10 + 2);
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x16) = *(undefined2 *)(iVar10 + 4);
    }
    else {
      iVar1 = CsrCmnListElementAddLast(iVar11,0x24);
      *(int *)(param_1 + 0x40) = iVar1;
      *(undefined2 *)(iVar1 + 10) = 0xffff;
      *(undefined2 *)(iVar1 + 8) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0xc) = *(undefined2 *)(local_2c + iVar7);
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0xe) = *(undefined2 *)(iVar10 + 2);
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x10) = *(undefined2 *)(iVar10 + 4);
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x12) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x14) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x16) = 0xffff;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x18) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1c) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x21) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x22) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x23) = 0;
    }
    if (local_24 == 0) {
      __src_00 = (void *)0x0;
    }
    else {
      uVar8 = 0;
      uVar4 = 0;
      while (uVar6 = local_28 & 0xff, uVar4 < uVar6) {
        if (*(byte *)(local_24 + uVar4 * 0xc) == uVar9) {
          uVar8 = uVar8 + 1 & 0xff;
          uVar6 = uVar4;
        }
        else if (uVar8 == 0) {
          uVar6 = uVar4;
        }
        uVar4 = uVar6 + 1 & 0xff;
      }
      if (uVar8 == 0) {
        __src_00 = (void *)0x0;
      }
      else {
        __src_00 = (void *)CsrPmemAlloc(uVar8 << 3);
        uVar4 = 0;
        for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1 & 0xff) {
          iVar7 = local_24 + uVar5 * 0xc;
          if (*(byte *)(local_24 + uVar5 * 0xc) == uVar9) {
            *(undefined4 *)((int)__src_00 + uVar4 * 8) = *(undefined4 *)(iVar7 + 4);
            *(undefined4 *)((int)__src_00 + uVar4 * 8 + 4) = *(undefined4 *)(iVar7 + 8);
            uVar4 = uVar4 + 1 & 0xff;
          }
        }
      }
    }
    iVar7 = *(int *)(param_1 + 0x40);
    __src = *(void **)(iVar7 + 0x1c);
    if (__src == (void *)0x0) {
      *(void **)(iVar7 + 0x1c) = __src_00;
      *(char *)(*(int *)(param_1 + 0x40) + 0x18) = (char)uVar8;
    }
    else if (__src_00 != (void *)0x0) {
      uVar2 = CsrPmemAlloc((*(byte *)(iVar7 + 0x18) + uVar8) * 8);
      *(undefined4 *)(iVar7 + 0x1c) = uVar2;
      memcpy(*(void **)(*(int *)(param_1 + 0x40) + 0x1c),__src,
             (uint)*(byte *)(*(int *)(param_1 + 0x40) + 0x18) << 3);
      CsrPmemFree(__src);
      memcpy((void *)(*(int *)(*(int *)(param_1 + 0x40) + 0x1c) +
                     (uint)*(byte *)(*(int *)(param_1 + 0x40) + 0x18) * 8),__src_00,uVar8 << 3);
      *(char *)(*(int *)(param_1 + 0x40) + 0x18) =
           *(char *)(*(int *)(param_1 + 0x40) + 0x18) + (char)uVar8;
      CsrPmemFree(__src_00);
    }
  }
  return;
}
