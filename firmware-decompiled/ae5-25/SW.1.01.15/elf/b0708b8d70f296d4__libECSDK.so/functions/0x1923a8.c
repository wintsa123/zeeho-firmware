// 功能：实现 FindName：查询、读取或获取所需数据；调用 ECSDK_MARKUP::TokenPos::FindName，使用字符串 "[ECTimerManager]run: end"，并访问全局量 DAT_002ca55f，根据条件分支处理。
// 名称：FindName
// 地址：0x1923a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::TokenPos::FindName() */

undefined4 __thiscall ECSDK_MARKUP::TokenPos::FindName(TokenPos *this)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;

  iVar5 = *(int *)(this + 8);
  iVar2 = *(int *)(this + 0xc);
  pbVar6 = (byte *)(iVar2 + iVar5);
  if ((*(byte *)(iVar2 + iVar5) - 9 < 0x18) &&
     ("[ECTimerManager]run: end"[*(byte *)(iVar2 + iVar5) + 0x13] != '\0')) {
    pbVar1 = (byte *)(iVar5 + 1 + iVar2);
    do {
      pbVar6 = pbVar1;
      iVar5 = (int)pbVar6 - iVar2;
      *(int *)(this + 8) = iVar5;
      if (0x17 < *pbVar6 - 9) break;
      pbVar1 = pbVar6 + 1;
    } while ("[ECTimerManager]run: end"[*pbVar6 + 0x13] != '\0');
  }
  *(int *)this = iVar5;
  *(int *)(this + 4) = iVar5 + -1;
  uVar3 = (uint)*pbVar6;
  uVar4 = 0;
  if (uVar3 != 0) {
    pbVar6 = (byte *)(iVar2 + iVar5);
    iVar2 = iVar5;
    do {
      if ((uVar3 - 9 < 0x54) && ((&DAT_002ca55f)[uVar3] != '\0')) break;
      iVar2 = iVar2 + 1;
      *(int *)(this + 8) = iVar2;
      pbVar6 = pbVar6 + 1;
      uVar3 = (uint)*pbVar6;
    } while (uVar3 != 0);
    uVar4 = 1;
    if (iVar2 == iVar5) {
      iVar2 = iVar2 + 1;
      *(int *)(this + 8) = iVar2;
    }
    *(int *)(this + 4) = iVar2 + -1;
  }
  return uVar4;
}
