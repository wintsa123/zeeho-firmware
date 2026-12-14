// 功能：实现 x_GetTagName[abi:cxx11]：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::x_GetTagName_abi_cxx11_、FUN_00188f14，使用字符串 "[ECTimerManager]run: end"，并访问全局量 LAB_0018ba80，根据条件分支处理。
// 名称：x_GetTagName[abi:cxx11]
// 地址：0x18ba14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_GetTagName[abi:cxx11](int) const */

int ECSDK_MARKUP::CMarkup::x_GetTagName_abi_cxx11_(int param_1)

{
  int iVar1;
  int *in_r1;
  uint in_r2;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;

  iVar6 = *in_r1;
  if (in_r2 != 0) {
    iVar1 = *(int *)(*(int *)(*(int *)in_r1[0x17] + ((int)in_r2 >> 0x10) * 4) +
                    (in_r2 & 0xffff) * 0x20);
    iVar7 = iVar1 + 1;
    uVar3 = (uint)*(byte *)(iVar6 + iVar7);
    pbVar4 = (byte *)(iVar6 + iVar7);
    if (uVar3 != 0) {
      uVar2 = uVar3 - 9;
      pbVar5 = pbVar4;
      if (((uVar2 & 0xff) < 0x18) && ("[ECTimerManager]run: end"[uVar3 + 0x13] != '\0')) {
        pbVar5 = (byte *)(iVar1 + 2 + iVar6);
        do {
          pbVar4 = pbVar5;
          uVar3 = (uint)*pbVar4;
          iVar7 = (int)pbVar4 - iVar6;
          uVar2 = uVar3 - 9;
          if (uVar3 == 0) goto LAB_0018ba80;
        } while (((uVar2 & 0xff) < 0x18) &&
                (pbVar5 = pbVar4 + 1, "[ECTimerManager]run: end"[uVar3 + 0x13] != '\0'));
        pbVar5 = (byte *)(iVar6 + iVar7);
      }
      iVar6 = iVar7;
      do {
        if (((uVar2 & 0xff) < 0x54) && ((&DAT_002ca55f)[uVar3] != '\0')) break;
        pbVar5 = pbVar5 + 1;
        uVar3 = (uint)*pbVar5;
        iVar6 = iVar6 + 1;
        uVar2 = uVar3 - 9;
      } while (uVar3 != 0);
      if (iVar6 == iVar7) {
        iVar6 = 1;
      }
      else {
        iVar6 = iVar6 - iVar7;
      }
      *(int *)param_1 = param_1 + 8;
      FUN_00188f14(param_1,pbVar4,pbVar4 + iVar6);
      return param_1;
    }
  }
LAB_0018ba80:
  *(int *)param_1 = param_1 + 8;
  FUN_00188f14(param_1,"");
  return param_1;
}
