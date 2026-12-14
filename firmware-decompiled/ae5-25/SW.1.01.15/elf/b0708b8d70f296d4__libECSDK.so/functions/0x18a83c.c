// 功能：实现 AttribPredicateMatch：检查条件或比较数据并返回判断结果；调用 ECSDK_MARKUP::PathPos::AttribPredicateMatch、TokenPos::FindAttrib、CMarkup::UnescapeText_abi_cxx11_、memcmp、operator_delete，操作全局量 DAT_002ca5a0、LAB_0018a8e8，根据条件分支处理，包含循环遍历。
// 名称：AttribPredicateMatch
// 地址：0x18a83c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::PathPos::AttribPredicateMatch(ECSDK_MARKUP::TokenPos&) */

int __thiscall ECSDK_MARKUP::PathPos::AttribPredicateMatch(PathPos *this,TokenPos *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  undefined1 *puVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  undefined1 *local_48;
  size_t local_44;
  undefined1 auStack_40 [16];
  undefined1 *local_30;
  size_t sStack_2c;
  undefined1 auStack_28 [20];

  iVar5 = *(int *)(this + 0xc);
  *(int *)(this + 0xc) = iVar5 + 1;
  iVar5 = TokenPos::FindAttrib(param_1,(char *)(iVar5 + 1 + *(int *)(this + 8)),0,(string *)0x0);
  if (iVar5 != 0) {
    iVar11 = *(int *)(this + 8);
    iVar8 = *(int *)(this + 0xc);
    pbVar6 = (byte *)(iVar11 + iVar8);
    bVar1 = *(byte *)(iVar11 + iVar8);
    while (uVar3 = (uint)bVar1, uVar3 != 0) {
      if ((uVar3 - 0x20 < 0x3e) && ((&DAT_002ca5a0)[uVar3] != '\0')) {
        if (uVar3 != 0x3d) {
          return iVar5;
        }
        iVar13 = iVar8 + 1;
        *(int *)(this + 0xc) = iVar13;
        pcVar7 = (char *)(iVar11 + iVar13);
        cVar12 = *(char *)(iVar11 + iVar13);
        if (cVar12 == '\"' || cVar12 == '\'') {
          iVar8 = iVar8 + 2;
          *(int *)(this + 0xc) = iVar8;
          cVar12 = *pcVar7;
          pcVar7 = (char *)(iVar11 + iVar8);
          iVar13 = iVar8;
          if (*(char *)(iVar11 + iVar8) == '\0' || cVar12 == *(char *)(iVar11 + iVar8)) {
            iVar4 = 0;
            goto LAB_0018a8e8;
          }
        }
        else {
          iVar4 = 0;
          if (cVar12 == '\0' || cVar12 == ']') {
            *(undefined4 *)(this + 0x18) = 0;
            goto LAB_0018a8f4;
          }
          cVar12 = ']';
        }
        pcVar9 = (char *)(iVar13 + 1 + iVar11);
        do {
          iVar8 = (int)pcVar9 - iVar11;
          *(int *)(this + 0xc) = iVar8;
          cVar2 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 != cVar12 && cVar2 != '\0');
        iVar4 = iVar8 - iVar13;
LAB_0018a8e8:
        *(int *)(this + 0x18) = iVar4;
        if (cVar12 != ']') {
          *(int *)(this + 0xc) = iVar8 + 1;
        }
LAB_0018a8f4:
        CMarkup::UnescapeText_abi_cxx11_((CMarkup *)&local_48,pcVar7,iVar4,0);
        CMarkup::UnescapeText_abi_cxx11_
                  ((CMarkup *)&local_30,*(int *)param_1 + *(int *)(param_1 + 0xc),
                   (*(int *)(param_1 + 4) - *(int *)param_1) + 1,*(undefined4 *)(param_1 + 0x10));
        puVar10 = local_48;
        if ((local_44 != sStack_2c) ||
           ((local_44 != 0 && (iVar8 = memcmp(local_48,local_30,local_44), iVar8 != 0)))) {
          if (local_30 != auStack_28) {
            operator_delete(local_30);
          }
          if (local_48 != auStack_40) {
            operator_delete(local_48);
          }
          return 0;
        }
        if (local_30 != auStack_28) {
          operator_delete(local_30);
          puVar10 = local_48;
        }
        if (puVar10 == auStack_40) {
          return iVar5;
        }
        operator_delete(puVar10);
        return iVar5;
      }
      iVar8 = iVar8 + 1;
      *(int *)(this + 0xc) = iVar8;
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
  }
  return iVar5;
}
