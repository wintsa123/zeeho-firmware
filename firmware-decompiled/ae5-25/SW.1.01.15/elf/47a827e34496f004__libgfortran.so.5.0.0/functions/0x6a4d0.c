// 功能：实现 _gfortran_pow_i8_i8：处理相关业务逻辑；操作全局量 LAB_0006a55c，根据条件分支处理，包含循环遍历，使用常量 0xffffffff。
// 名称：_gfortran_pow_i8_i8
// 地址：0x6a4d0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_pow_i8_i8(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  if (!(param_3 == 0 && param_4 == 0)) {
    if (-1 < (int)param_4) {
      uVar6 = 1;
      iVar7 = 0;
      do {
        lVar4 = CONCAT44(iVar7,uVar6);
        bVar8 = (param_3 & 1) != 0;
        iVar5 = uVar6 * param_2;
        param_3 = param_3 >> 1 | param_4 << 0x1f;
        iVar1 = param_1 * iVar7;
        param_4 = param_4 >> 1;
        if (bVar8) {
          lVar4 = (ulonglong)uVar6 * (ulonglong)param_1;
        }
        iVar7 = (int)((ulonglong)lVar4 >> 0x20);
        uVar6 = (uint)lVar4;
        param_2 = param_1 * param_2;
        if (bVar8) {
          iVar7 = iVar7 + iVar1 + iVar5;
        }
        uVar2 = (ulonglong)param_1;
        uVar3 = (ulonglong)param_1;
        param_1 = (uint)(uVar2 * uVar3);
        param_2 = (int)(uVar2 * uVar3 >> 0x20) + param_2 * 2;
      } while (param_3 != 0 || param_4 != 0);
      return CONCAT44(iVar7,uVar6);
    }
    if (!(param_2 != 0 || param_1 != 1)) goto LAB_0006a55c;
    if (param_2 != -1 || param_1 != 0xffffffff) {
      param_1 = 0;
      param_2 = 0;
      goto LAB_0006a55c;
    }
    if ((param_3 & 1) != 0) goto LAB_0006a55c;
  }
  param_1 = 1;
  param_2 = 0;
LAB_0006a55c:
  return CONCAT44(param_2,param_1);
}
