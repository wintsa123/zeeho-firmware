// 功能：实现 x_RemoveElem：清理、释放相关资源或注销对象；调用 ECSDK_MARKUP::CMarkup::x_RemoveElem、x_DocChange、operator_delete、x_Adjust、x_UnlinkElem，使用字符串 "[ECTimerManager]run: end"，并访问全局量 LAB_0018c6c0，根据条件分支处理。
// 名称：x_RemoveElem
// 地址：0x18c614
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_RemoveElem(int) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::x_RemoveElem(CMarkup *this,int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [20];

  iVar5 = (param_1 & 0xffffU) * 0x20;
  iVar7 = *(int *)this;
  iVar4 = *(int *)(**(int **)(this + 0x5c) + (param_1 >> 0x10) * 4);
  iVar3 = *(int *)(iVar4 + iVar5);
  iVar4 = *(int *)(iVar4 + iVar5 + 4) + iVar3;
  uVar6 = (uint)*(byte *)(iVar7 + iVar4);
  if (uVar6 == 0) {
  }
  else if (uVar6 - 9 < 0x18) {
    if ("[ECTimerManager]run: end"[uVar6 + 0x13] != '\0') {
      pbVar1 = (byte *)(iVar4 + 1 + iVar7);
      do {
        uVar6 = (uint)*pbVar1;
        if (uVar6 == 0) {
          iVar4 = (int)pbVar1 - iVar7;
          break;
        }
        iVar5 = (int)pbVar1 - iVar7;
        if (0x17 < uVar6 - 9) goto LAB_0018c6c0;
        pbVar1 = pbVar1 + 1;
      } while ("[ECTimerManager]run: end"[uVar6 + 0x13] != '\0');
    }
  }
  else {
    iVar5 = iVar4;
LAB_0018c6c0:
    if (uVar6 == 0x3c || uVar6 == 0) {
      iVar4 = iVar5;
    }
  }
  uStack_2c = 0;
  local_28[0] = 0;
  local_30 = local_28;
  x_DocChange(this,iVar3,iVar4 - iVar3,(string *)&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  x_Adjust(this,param_1,-(iVar4 - iVar3),true);
  uVar2 = x_UnlinkElem(this,param_1);
  x_CheckSavedPos(this);
  return uVar2;
}
