// 功能：实现 x_Adjust：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::x_Adjust，操作全局量 LAB_0018c1c8、LAB_0018c1a8，根据条件分支处理，包含循环遍历。
// 名称：x_Adjust
// 地址：0x18c17c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_Adjust(int, int, bool) */

void __thiscall ECSDK_MARKUP::CMarkup::x_Adjust(CMarkup *this,int param_1,int param_2,bool param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = param_1 & 0xffff;
  iVar4 = **(int **)(this + 0x5c);
  iVar1 = *(int *)(iVar4 + (param_1 >> 0x10) * 4);
  uVar5 = *(uint *)(iVar1 + uVar3 * 0x20 + 0x10);
  do {
    iVar2 = iVar1 + uVar3 * 0x20;
    if ((*(uint *)(iVar2 + 8) & 0x3fffff) == 0) {
      return;
    }
    if (param_1 == uVar5) {
      uVar5 = *(uint *)(iVar2 + 0x10);
LAB_0018c1c8:
      param_1 = *(uint *)(iVar2 + 0x18);
      if (param_1 == 0) {
        do {
          param_1 = *(uint *)(iVar1 + uVar3 * 0x20 + 0x10);
          uVar3 = param_1 & 0xffff;
          iVar1 = *(int *)(iVar4 + (param_1 >> 0x10) * 4);
          iVar2 = iVar1 + uVar3 * 0x20;
          if (param_1 == uVar5) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + param_2;
            uVar5 = param_1;
            goto LAB_0018c1a8;
          }
          param_1 = *(uint *)(iVar2 + 0x18);
        } while (param_1 == 0);
        goto LAB_0018c194;
      }
      if (param_1 == uVar5) goto LAB_0018c1d0;
LAB_0018c198:
      uVar3 = param_1 & 0xffff;
      iVar1 = *(int *)(iVar4 + (param_1 >> 0x10) * 4);
      *(int *)(iVar1 + uVar3 * 0x20) = *(int *)(iVar1 + uVar3 * 0x20) + param_2;
    }
    else {
      if ((param_3 != false) || (param_1 = *(uint *)(iVar2 + 0x14), param_1 == 0))
      goto LAB_0018c1c8;
LAB_0018c194:
      if (param_1 != uVar5) goto LAB_0018c198;
LAB_0018c1d0:
      uVar3 = param_1 & 0xffff;
      iVar1 = *(int *)(iVar4 + (param_1 >> 0x10) * 4);
      iVar2 = iVar1 + uVar3 * 0x20;
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + param_2;
      uVar5 = param_1;
    }
LAB_0018c1a8:
    param_3 = false;
  } while( true );
}
