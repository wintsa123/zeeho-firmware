// 功能：实现 x_LinkElem：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::x_LinkElem、x_ReleasePos，操作全局量 LAB_0018c326，根据条件分支处理，读写参数对象字段。
// 名称：x_LinkElem
// 地址：0x18c2f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_LinkElem(int, int, int) */

void __thiscall ECSDK_MARKUP::CMarkup::x_LinkElem(CMarkup *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = *(int **)(this + 0x5c);
  piVar6 = (int *)*piVar7;
  iVar5 = piVar6[param_3 >> 0x10] + (param_3 & 0xffffU) * 0x20;
  if (-1 < *(int *)(this + 0x50) << 0x1a) {
    *(int *)(iVar5 + 0x10) = param_1;
    iVar1 = param_1 >> 0x10;
    if (param_2 == 0) {
      *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) | 0x80000;
      iVar2 = piVar6[iVar1] + (param_1 & 0xffffU) * 0x20;
      uVar4 = *(uint *)(iVar2 + 0x14);
      if (uVar4 == 0) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
        *(int *)(iVar5 + 0x1c) = param_3;
      }
      else {
        *(uint *)(iVar5 + 0x18) = uVar4;
        iVar3 = piVar6[(int)uVar4 >> 0x10] + (uVar4 & 0xffff) * 0x20;
        uVar4 = *(uint *)(iVar3 + 0xc);
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
        *(uint *)(iVar3 + 0xc) = uVar4 ^ 0x80000;
        *(int *)(iVar3 + 0x1c) = param_3;
      }
      *(int *)(iVar2 + 0x14) = param_3;
    }
    else {
      *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0xfff7ffff;
      iVar2 = piVar6[param_2 >> 0x10] + (param_2 & 0xffffU) * 0x20;
      uVar4 = *(uint *)(iVar2 + 0x18);
      *(uint *)(iVar5 + 0x18) = uVar4;
      if (uVar4 == 0) {
        uVar4 = *(uint *)(piVar6[iVar1] + (param_1 & 0xffffU) * 0x20 + 0x14);
      }
      *(int *)(piVar6[(int)uVar4 >> 0x10] + (uVar4 & 0xffff) * 0x20 + 0x1c) = param_3;
      *(int *)(iVar2 + 0x18) = param_3;
      *(int *)(iVar5 + 0x1c) = param_2;
    }
    if (param_1 == 0) {
      return;
    }
    *(uint *)(iVar5 + 0xc) =
         *(ushort *)(*(int *)(*piVar7 + iVar1 * 4) + (param_1 & 0xffffU) * 0x20 + 0xc) + 1 |
         *(uint *)(iVar5 + 0xc) & 0xffff0000;
    return;
  }
  if (param_1 == 0) {
    if (param_2 == 0) goto LAB_0018c326;
    param_1 = param_2;
  }
  x_ReleasePos(this,param_1);
  piVar6 = (int *)**(undefined4 **)(this + 0x5c);
LAB_0018c326:
  uVar4 = *(uint *)(iVar5 + 0xc);
  *(int *)(*piVar6 + 0x14) = param_3;
  *(int *)(iVar5 + 0x1c) = param_3;
  *(uint *)(iVar5 + 0xc) = uVar4 | 0x80000;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  return;
}
