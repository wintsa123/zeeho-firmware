// 功能：实现 x_AdjustForNode：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::x_AdjustForNode、x_Adjust，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：x_AdjustForNode
// 地址：0x18c748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_AdjustForNode(int, int, int) */

void __thiscall
ECSDK_MARKUP::CMarkup::x_AdjustForNode(CMarkup *this,int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    iVar2 = *(int *)(**(int **)(this + 0x5c) + (param_1 >> 0x10) * 4) + (param_1 & 0xffffU) * 0x20;
    param_2 = *(uint *)(iVar2 + 0x14);
    if (param_2 == 0) {
      bVar1 = true;
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + param_3;
      param_2 = param_1;
    }
    else {
      iVar3 = *(int *)(**(int **)(this + 0x5c) + (param_2 >> 0x10) * 4);
      iVar2 = (param_2 & 0xffffU) * 0x20;
      *(int *)(iVar3 + iVar2) = *(int *)(iVar3 + iVar2) + param_3;
      bVar1 = false;
    }
  }
  else {
    bVar1 = true;
  }
  x_Adjust(this,param_2,param_3,bVar1);
  return;
}
