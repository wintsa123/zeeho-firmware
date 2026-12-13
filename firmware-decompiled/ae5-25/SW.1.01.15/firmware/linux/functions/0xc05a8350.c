// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：mtd_ooblayout_find_region
// 地址：0xc05a8350
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_ooblayout_find_region
               (undefined4 param_1,uint param_2,int *param_3,int *param_4,code *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = 0;
  __memzero(param_4,8);
  uVar4 = 0;
  while( true ) {
    iVar1 = (*param_5)(param_1,iVar3,param_4);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = uVar4 + param_4[1];
    if (param_2 < uVar2) break;
    iVar3 = iVar3 + 1;
    uVar4 = uVar2;
  }
  param_4[1] = param_4[1] - (param_2 - uVar4);
  *param_4 = (param_2 - uVar4) + *param_4;
  *param_3 = iVar3;
  return;
}
