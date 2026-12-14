// 功能：对单精度角度做 π/2 归约，返回象限计数并将余量写入输出缓冲区。
// 名称：FUN_0804d000
// 地址：0x804d000
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0804d000(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  uVar6 = param_1 & 0x7fffffff;
  if (uVar6 < 0x3f490fd9) {
    *param_2 = param_1;
    param_2[1] = 0;
    return 0;
  }
  if (uVar6 < 0x4016cbe4) {
    if ((int)param_1 < 1) {
      uVar1 = FUN_08010908(param_1,0x3fc90f80);
      if ((param_1 & 0x7ffffff0) == 0x3fc90fd0) {
        uVar1 = FUN_08010908(uVar1,0x37354400);
        uVar6 = FUN_08010908(uVar1,0x2e85a308);
        *param_2 = uVar6;
        uVar1 = FUN_08010904(uVar1,uVar6);
        uVar6 = FUN_08010908(uVar1,0x2e85a308);
        param_2[1] = uVar6;
        return -1;
      }
      uVar6 = FUN_08010908(uVar1,0x37354443);
      *param_2 = uVar6;
      uVar1 = FUN_08010904(uVar1,uVar6);
      uVar6 = FUN_08010908(uVar1,0x37354443);
      param_2[1] = uVar6;
      return -1;
    }
    uVar1 = FUN_08010904();
    if ((param_1 & 0x7ffffff0) == 0x3fc90fd0) {
      uVar1 = FUN_08010904(uVar1,0x37354400);
      uVar6 = FUN_08010904(uVar1,0x2e85a308);
      *param_2 = uVar6;
      uVar1 = FUN_08010904(uVar1,uVar6);
      uVar6 = FUN_08010904(uVar1,0x2e85a308);
      param_2[1] = uVar6;
      return 1;
    }
    uVar6 = FUN_08010904(uVar1,0x37354443);
    *param_2 = uVar6;
    uVar1 = FUN_08010904(uVar1,uVar6);
    uVar6 = FUN_08010904(uVar1,0x37354443);
    param_2[1] = uVar6;
    return 1;
  }
  if (0x43490f80 < uVar6) {
    if (0x7f7fffff < uVar6) {
      uVar6 = FUN_08010904(param_1,param_1);
      param_2[1] = uVar6;
      *param_2 = uVar6;
      return 0;
    }
    iVar8 = ((int)uVar6 >> 0x17) + -0x86;
    iVar7 = uVar6 + iVar8 * -0x800000;
    FUN_08010ea4(iVar7);
    local_34 = FUN_08010a70();
    uVar1 = FUN_08010904(iVar7);
    uVar1 = FUN_08010b18(uVar1,0x43800000);
    FUN_08010ea4();
    uVar2 = FUN_08010a70();
    local_30 = uVar2;
    uVar1 = FUN_08010904(uVar1,uVar2);
    local_2c = FUN_08010b18(uVar1,0x43800000);
    iVar7 = FUN_08010e40(local_2c,0);
    if (iVar7 != 0) {
      FUN_08010e40(uVar2,0);
    }
    iVar7 = FUN_0804d524(&local_34,param_2,iVar8);
    if ((int)param_1 < 0) {
      *param_2 = *param_2 + 0x80000000;
      param_2[1] = param_2[1] + 0x80000000;
      return -iVar7;
    }
    return iVar7;
  }
  uVar1 = FUN_0804e190();
  uVar2 = FUN_08010b18(uVar1,0x3f22f984);
  FUN_08010908(uVar2,0x3f000000);
  iVar7 = FUN_08010ea4();
  uVar2 = FUN_08010a70();
  uVar3 = FUN_08010b18(uVar2,0x3fc90f80);
  uVar1 = FUN_08010904(uVar1,uVar3);
  uVar3 = FUN_08010b18(uVar2,0x37354443);
  if ((iVar7 < 0x20) && ((param_1 & 0x7fffff00) != *(uint *)(&DAT_0805b97c + (iVar7 + -1) * 4))) {
LAB_0804d186:
    uVar4 = FUN_08010904(uVar1,uVar3);
    uVar5 = uVar1;
  }
  else {
    uVar4 = FUN_08010904(uVar1,uVar3);
    uVar5 = uVar1;
    if (8 < (int)((uVar6 >> 0x17) - ((uVar4 & 0x7fffffff) >> 0x17))) {
      uVar3 = FUN_08010b18(uVar2,0x37354400);
      uVar5 = FUN_08010904(uVar1,uVar3);
      uVar1 = FUN_08010904(uVar1,uVar5);
      uVar1 = FUN_08010904(uVar1,uVar3);
      uVar3 = FUN_08010b18(uVar2,0x2e85a308);
      uVar3 = FUN_08010904(uVar3,uVar1);
      uVar4 = FUN_08010904(uVar5,uVar3);
      if ((int)(((int)uVar6 >> 0x17) - ((uVar4 & 0x7fffffff) >> 0x17)) < 0x1a) {
        *param_2 = uVar4;
        goto LAB_0804d190;
      }
      uVar3 = FUN_08010b18(uVar2,0x2e85a300);
      uVar1 = FUN_08010904(uVar5,uVar3);
      uVar5 = FUN_08010904(uVar5,uVar1);
      uVar3 = FUN_08010904(uVar5,uVar3);
      uVar2 = FUN_08010b18(uVar2,0x248d3132);
      uVar3 = FUN_08010904(uVar2,uVar3);
      goto LAB_0804d186;
    }
  }
  *param_2 = uVar4;
LAB_0804d190:
  uVar1 = FUN_08010904(uVar5,uVar4);
  uVar6 = FUN_08010904(uVar1,uVar3);
  param_2[1] = uVar6;
  if ((int)param_1 < 0) {
    *param_2 = uVar4 + 0x80000000;
    param_2[1] = uVar6 + 0x80000000;
    iVar7 = -iVar7;
  }
  return iVar7;
}
