// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_414fb1b0，操作全局量 LAB_414f9b6e、LAB_414f9aec，按多分支选择处理路径，返回处理结果。
// 名称：FUN_414f9aa4
// 地址：0x414f9aa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414f9aa4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  switch(param_1) {
  case 0x1d:
    piVar1 = operator_new(0x1c);
    iVar2 = 0;
    break;
  case 0x1e:
    piVar1 = operator_new(0x1c);
    iVar2 = 1;
    break;
  case 0x1f:
    piVar1 = operator_new(0x1c);
    iVar2 = 2;
    break;
  case 0x20:
    piVar1 = operator_new(0x1c);
    iVar2 = 3;
    break;
  case 0x21:
    piVar1 = operator_new(0x1c);
    iVar2 = 0;
    goto LAB_414f9b6e;
  case 0x22:
    piVar1 = operator_new(0x1c);
    iVar2 = 1;
    goto LAB_414f9b6e;
  case 0x23:
    piVar1 = operator_new(0x1c);
    iVar2 = 2;
    goto LAB_414f9b6e;
  case 0x24:
    piVar1 = operator_new(0x1c);
    iVar2 = 3;
LAB_414f9b6e:
    piVar1[1] = iVar2;
    piVar1[2] = 0x3e99999a;
    piVar1[3] = 0x3f800000;
    piVar1[4] = 0x3fd9cd60;
    piVar1[5] = (int)QArrayData::shared_null;
    piVar1[6] = (int)QArrayData::shared_null;
    iVar2 = 0x2be8;
    goto LAB_414f9aec;
  case 0x25:
    piVar1 = operator_new(0x1c);
    iVar2 = 0;
    goto LAB_414f9b24;
  case 0x26:
    piVar1 = operator_new(0x1c);
    iVar2 = 1;
    goto LAB_414f9b24;
  case 0x27:
    piVar1 = operator_new(0x1c);
    iVar2 = 2;
    goto LAB_414f9b24;
  case 0x28:
    piVar1 = operator_new(0x1c);
    iVar2 = 3;
LAB_414f9b24:
    piVar1[1] = iVar2;
    piVar1[2] = 0x3e99999a;
    piVar1[3] = 0x3f800000;
    piVar1[4] = 0x3fd9cd60;
    piVar1[5] = (int)QArrayData::shared_null;
    piVar1[6] = (int)QArrayData::shared_null;
    iVar2 = 0x3068;
    goto LAB_414f9aec;
  default:
    piVar1 = operator_new(0x1c);
    *piVar1 = (int)&PTR_FUN_414fb0dc_1_41782c90;
    piVar1[1] = 0;
    piVar1[2] = 0x3e99999a;
    piVar1[3] = 0x3f800000;
    piVar1[4] = 0x3fd9cd60;
    piVar1[5] = (int)QArrayData::shared_null;
    piVar1[6] = (int)QArrayData::shared_null;
    return piVar1;
  case 0x2d:
    piVar1 = operator_new(0x2c);
    FUN_414fb1b0();
    return piVar1;
  case 0x2e:
    piVar1 = operator_new(0x2c);
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar1[8] = 0;
    piVar1[9] = iVar2;
    *piVar1 = 0;
    piVar1[1] = iVar2;
    piVar1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar1[4] = 0;
    piVar1[5] = iVar2;
    piVar1[6] = 0;
    piVar1[7] = iVar2;
    piVar1[9] = 0;
    piVar1[10] = iVar2;
    FUN_414fb1b0();
    iVar2 = 0x3214;
    goto LAB_414f9aec;
  }
  piVar1[1] = iVar2;
  piVar1[2] = 0x3e99999a;
  piVar1[3] = 0x3f800000;
  piVar1[4] = 0x3fd9cd60;
  piVar1[5] = (int)QArrayData::shared_null;
  piVar1[6] = (int)QArrayData::shared_null;
  iVar2 = 0x2e7c;
LAB_414f9aec:
  *piVar1 = *(int *)((int)&__DT_PLTGOT + iVar2) + 8;
  return piVar1;
}
