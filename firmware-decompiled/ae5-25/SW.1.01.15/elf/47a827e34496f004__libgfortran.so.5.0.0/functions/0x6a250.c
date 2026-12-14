// 功能：实现 _gfortran_pow_i8_i4：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xffffffff，返回处理结果。
// 名称：_gfortran_pow_i8_i4
// 地址：0x6a250
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_pow_i8_i4(uint param_1,int param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  if (param_3 == 0) {
    return 1;
  }
  if ((int)param_3 < 0) {
    if (param_2 != 0 || param_1 != 1) {
      if (param_2 == -1 && param_1 == 0xffffffff) {
        if (-1 < (int)(param_3 << 0x1f)) {
          return 1;
        }
      }
      else {
        param_1 = 0;
        param_2 = 0;
      }
    }
    return CONCAT44(param_2,param_1);
  }
  uVar4 = 1;
  iVar5 = 0;
  while( true ) {
    lVar3 = CONCAT44(iVar5,uVar4);
    bVar7 = (param_3 & 1) != 0;
    iVar6 = uVar4 * param_2;
    if (bVar7) {
      iVar6 = param_1 * iVar5 + iVar6;
      lVar3 = (ulonglong)uVar4 * (ulonglong)param_1;
    }
    iVar5 = (int)((ulonglong)lVar3 >> 0x20);
    uVar4 = (uint)lVar3;
    param_2 = param_1 * param_2;
    if (bVar7) {
      iVar5 = iVar5 + iVar6;
    }
    param_3 = param_3 >> 1;
    uVar1 = (ulonglong)param_1;
    uVar2 = (ulonglong)param_1;
    param_1 = (uint)(uVar1 * uVar2);
    if (param_3 == 0) break;
    param_2 = (int)(uVar1 * uVar2 >> 0x20) + param_2 * 2;
  }
  return CONCAT44(iVar5,uVar4);
}
