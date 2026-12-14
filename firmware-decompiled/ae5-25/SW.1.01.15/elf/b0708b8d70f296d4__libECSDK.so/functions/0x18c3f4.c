// 功能：实现 x_UnlinkPrevElem：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::x_UnlinkPrevElem、x_ReleasePos，操作全局量 LAB_0018c3fe，根据条件分支处理，读写参数对象字段。
// 名称：x_UnlinkPrevElem
// 地址：0x18c3f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_UnlinkPrevElem(int, int, int) */

undefined4 __thiscall
ECSDK_MARKUP::CMarkup::x_UnlinkPrevElem(CMarkup *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    if (param_2 == 0) goto LAB_0018c3fe;
    param_1 = param_2;
  }
  x_ReleasePos(this,param_1);
LAB_0018c3fe:
  piVar1 = (int *)**(int **)(this + 0x5c);
  iVar2 = *piVar1;
  *(int *)(iVar2 + 0x14) = param_3;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(this + 4);
  if (param_3 != 0) {
    iVar2 = piVar1[param_3 >> 0x10] + (param_3 & 0xffffU) * 0x20;
    *(int *)(iVar2 + 0x1c) = param_3;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x80000;
  }
  return 0;
}
