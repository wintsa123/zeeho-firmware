// 功能：实现 x_RemoveNode：清理、释放相关资源或注销对象；调用 ECSDK_MARKUP::CMarkup::x_RemoveNode、x_UnlinkElem、x_CheckSavedPos、TokenPos::ParseNode、x_DocChange，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：x_RemoveNode
// 地址：0x190dd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_RemoveNode(int, int&, int&, int&, int&) */

void __thiscall
ECSDK_MARKUP::CMarkup::x_RemoveNode
          (CMarkup *this,int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint local_a4;
  undefined1 *local_88;
  undefined4 uStack_84;
  undefined1 local_80 [16];
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  int local_50 [4];
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  local_a4 = *param_2;
  if (*param_3 == 1) {
    iVar4 = **(int **)(this + 0x5c);
    *param_4 = *(int *)(*(int *)(iVar4 + ((int)local_a4 >> 0x10) * 4) + (local_a4 & 0xffff) * 0x20);
    *param_5 = *(int *)(*(int *)(iVar4 + (*param_2 >> 0x10) * 4) + (*param_2 & 0xffffU) * 0x20 + 4);
    local_a4 = x_UnlinkElem(this,*param_2);
    x_CheckSavedPos(this);
  }
  iVar4 = param_1 >> 0x10;
  if (local_a4 == 0) {
    local_68 = 0;
    if (param_1 != 0) {
      iVar5 = (param_1 & 0xffffU) * 0x20;
      iVar2 = *(int *)(**(int **)(this + 0x5c) + iVar4 * 4);
      local_68 = (*(uint *)(iVar2 + iVar5 + 8) & 0x3fffff) + *(int *)(iVar2 + iVar5);
    }
  }
  else {
    iVar5 = (local_a4 & 0xffff) * 0x20;
    iVar2 = *(int *)(**(int **)(this + 0x5c) + ((int)local_a4 >> 0x10) * 4);
    local_68 = *(int *)(iVar2 + iVar5) + *(int *)(iVar2 + iVar5 + 4);
  }
  local_64 = *(undefined4 *)this;
  local_60 = *(undefined4 *)(this + 0x50);
  iVar5 = 0;
  local_70 = 0;
  local_54 = 0;
  local_3c = 0;
  local_38[0] = 0;
  local_6c = 0xffffffff;
  iVar2 = local_68;
  local_40 = local_38;
  while( true ) {
    iVar6 = local_68;
    iVar1 = *param_4;
    if (iVar1 <= local_68) break;
    iVar5 = TokenPos::ParseNode((TokenPos *)&local_70,(NodePos *)local_50);
    iVar2 = iVar6;
  }
  iVar6 = iVar1 - iVar2;
  if ((iVar6 == 0) && (iVar2 = 0, local_a4 != 0)) {
    iVar5 = 1;
  }
  uStack_84 = 0;
  local_80[0] = 0;
  local_88 = local_80;
  x_DocChange(this,iVar1,*param_5,(string *)&local_88);
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  x_AdjustForNode(this,param_1,local_a4,-*param_5);
  if (*param_3 == 0x80) {
    iVar3 = (param_1 & 0xffffU) * 0x20;
    iVar7 = *(int *)(**(int **)(this + 0x5c) + iVar4 * 4);
    iVar1 = iVar7 + iVar3;
    uVar10 = *(uint *)(iVar1 + 0x14);
    uVar8 = *(uint *)(iVar1 + 8) & 0x3fffff;
    local_68 = uVar8 + *(int *)(iVar7 + iVar3);
    iVar1 = ((*(int *)(iVar1 + 4) - uVar8) - (uint)(*(ushort *)(iVar1 + 10) >> 6)) + local_68;
    while ((local_68 < iVar1 &&
           (iVar7 = TokenPos::ParseNode((TokenPos *)&local_70,(NodePos *)local_50), 0 < iVar7))) {
      if (local_50[0] == 1) {
        iVar11 = (uVar10 & 0xffff) * 0x20;
        iVar9 = *(int *)(**(int **)(this + 0x5c) + ((int)uVar10 >> 0x10) * 4);
        iVar7 = iVar9 + iVar11;
        uVar10 = *(uint *)(iVar7 + 0x18);
        local_68 = *(int *)(iVar9 + iVar11) + *(int *)(iVar7 + 4);
      }
    }
    if (iVar1 == local_68) {
      iVar3 = iVar3 + *(int *)(**(int **)(this + 0x5c) + iVar4 * 4);
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xffdfffff;
    }
  }
  *param_3 = iVar5;
  *param_4 = iVar2;
  *param_5 = iVar6;
  *param_2 = local_a4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return;
}
