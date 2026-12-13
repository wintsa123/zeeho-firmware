// 功能：功能未能确认；可见对 xmlExpFree 的调用。
// 名称：xmlExpNewRange
// 地址：0x89cf0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpNewRange(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  if (param_1 == 0) {
    return 0;
  }
  uVar3 = param_3 >> 0x1f;
  if (param_2 == 0) {
    uVar3 = 1;
  }
  if ((int)param_4 < -1) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    bVar4 = -1 < (int)param_4;
    bVar5 = param_4 == 0;
    if (bVar4) {
      bVar5 = param_3 == param_4;
    }
    bVar2 = !bVar5 && (bVar4 && (int)param_4 <= (int)param_3);
    if (bVar5 || (!bVar4 || (int)param_3 < (int)param_4)) {
      uVar1 = FUN_00088b40(param_1,5,param_2,bVar2,bVar2,param_3,param_4);
      return uVar1;
    }
  }
  xmlExpFree(param_1);
  return 0;
}
