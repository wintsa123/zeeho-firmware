// 功能：实现 x_UnlinkElem：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::x_UnlinkElem、x_ReleaseSubDoc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：x_UnlinkElem
// 地址：0x18c490
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_UnlinkElem(int) */

uint __thiscall ECSDK_MARKUP::CMarkup::x_UnlinkElem(CMarkup *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = **(int **)(this + 0x5c);
  iVar2 = *(int *)(iVar5 + (param_1 >> 0x10) * 4) + (param_1 & 0xffffU) * 0x20;
  uVar1 = *(uint *)(iVar2 + 0x18);
  if (-1 < *(int *)(iVar2 + 0xc) << 0xc) {
    uVar4 = *(uint *)(iVar2 + 0x1c);
    *(uint *)(*(int *)(iVar5 + ((int)uVar4 >> 0x10) * 4) + (uVar4 & 0xffff) * 0x20 + 0x18) = uVar1;
    uVar1 = *(uint *)(iVar2 + 0x18);
    if (uVar1 == 0) {
      uVar1 = *(uint *)(*(int *)(iVar5 + ((int)*(uint *)(iVar2 + 0x10) >> 0x10) * 4) +
                        (*(uint *)(iVar2 + 0x10) & 0xffff) * 0x20 + 0x14);
      *(uint *)(*(int *)(iVar5 + ((int)uVar1 >> 0x10) * 4) + (uVar1 & 0xffff) * 0x20 + 0x1c) = uVar4
      ;
      x_ReleaseSubDoc(this,param_1);
      return uVar4;
    }
    *(uint *)(*(int *)(iVar5 + ((int)uVar1 >> 0x10) * 4) + (uVar1 & 0xffff) * 0x20 + 0x1c) = uVar4;
    x_ReleaseSubDoc(this,param_1);
    return uVar4;
  }
  iVar3 = *(int *)(iVar5 + ((int)*(uint *)(iVar2 + 0x10) >> 0x10) * 4) +
          (*(uint *)(iVar2 + 0x10) & 0xffff) * 0x20;
  if (uVar1 == 0) {
    *(undefined4 *)(iVar3 + 0x14) = 0;
    x_ReleaseSubDoc(this,param_1);
    return 0;
  }
  uVar6 = *(undefined4 *)(iVar2 + 0x1c);
  *(uint *)(iVar3 + 0x14) = uVar1;
  iVar2 = *(int *)(iVar5 + ((int)uVar1 >> 0x10) * 4) + (uVar1 & 0xffff) * 0x20;
  *(undefined4 *)(iVar2 + 0x1c) = uVar6;
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x80000;
  x_ReleaseSubDoc(this,param_1);
  return 0;
}
