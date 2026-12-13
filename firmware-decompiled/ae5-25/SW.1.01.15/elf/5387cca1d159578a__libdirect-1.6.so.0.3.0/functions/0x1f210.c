// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：direct_bsearch
// 地址：0x1f210
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_bsearch(undefined4 param_1,int param_2,uint param_3,int param_4,code *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (param_3 != 0) {
    uVar3 = 0;
    do {
      while( true ) {
        uVar2 = uVar3 + param_3 >> 1;
        iVar4 = uVar2 * param_4 + param_2;
        iVar1 = (*param_5)(param_1,iVar4);
        if (-1 < iVar1) break;
        param_3 = uVar2;
        if (uVar2 <= uVar3) {
          return 0;
        }
      }
      if (iVar1 == 0) {
        return iVar4;
      }
      uVar3 = uVar2 + 1;
    } while (uVar3 < param_3);
  }
  return 0;
}
