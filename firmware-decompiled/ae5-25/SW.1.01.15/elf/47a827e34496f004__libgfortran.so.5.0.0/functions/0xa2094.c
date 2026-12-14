// 功能：实现 _gfortran_selected_real_kind2008：处理相关业务逻辑；根据条件分支处理，使用常量 0x134、0xfffffffb、0xfffffffd，返回处理结果。
// 名称：_gfortran_selected_real_kind2008
// 地址：0xa2094
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_selected_real_kind2008(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar4 = 0;
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
  }
  if (param_2 == (int *)0x0) {
    bVar1 = true;
    iVar6 = 0;
  }
  else {
    iVar6 = *param_2;
    bVar1 = iVar6 < 0x26;
  }
  if (param_3 == (int *)0x0) {
    bVar3 = true;
    iVar7 = 0;
  }
  else {
    iVar7 = *param_3;
    if (iVar7 < 3) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
  }
  if (iVar4 < 7) {
    if ((bool)(bVar1 & bVar3)) {
      return 4;
    }
    bVar2 = true;
  }
  else {
    bVar2 = iVar4 < 0x10;
  }
  if (iVar6 < 0x134) {
    if (2 < iVar7) {
      return 0xfffffffb;
    }
    if (0xf < iVar4) {
      bVar3 = false;
    }
    if (bVar3) {
      return 8;
    }
  }
  else {
    if (2 < iVar7) {
      return 0xfffffffb;
    }
    if (!bVar1) {
      if (!bVar2) {
        return 0xfffffffd;
      }
      return 0xfffffffe;
    }
  }
  if (bVar2) {
    uVar5 = 0xfffffffc;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
