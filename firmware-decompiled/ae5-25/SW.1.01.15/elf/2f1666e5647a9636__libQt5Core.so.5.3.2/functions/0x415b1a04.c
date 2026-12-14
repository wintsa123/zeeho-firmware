// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_d2lz、__aeabi_l2d、__aeabi_f2lz、__aeabi_l2f、QJsonValue::toDouble，操作全局量 LAB_415b1a80、LAB_415b1b08，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_415b1a04
// 地址：0x415b1a04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

double FUN_415b1a04(double *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  double dVar5;
  double dVar6;
  longlong lVar7;
  longlong lVar8;

  uVar3 = (uint)*(float *)(param_1 + 1) & 0x3fffffff;
  if (0x2d < uVar3) {
switchD_415b1a36_caseD_23:
    uVar3 = 0;
LAB_415b1a80:
    return (double)(ulonglong)uVar3;
  }
  if (uVar3 < 0x20) {
    if (uVar3 == 4) {
      return *param_1;
    }
    if (uVar3 == 6) {
      dVar5 = *param_1;
      if (0.0 <= dVar5) {
        dVar5 = dVar5 + 0.5;
        goto LAB_415b1b08;
      }
      lVar7 = __aeabi_d2lz(SUB84(dVar5 - 1.0,0),(int)((ulonglong)(dVar5 - 1.0) >> 0x20));
      dVar6 = (double)__aeabi_l2d();
      dVar5 = (dVar5 - dVar6) + 0.5;
      lVar8 = __aeabi_d2lz(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20));
      goto LAB_415b1ae6;
    }
    if (uVar3 != 2) goto switchD_415b1a36_caseD_23;
switchD_415b1a36_caseD_20:
    fVar2 = *(float *)param_1;
  }
  else {
    switch(uVar3) {
    case 0x20:
      goto switchD_415b1a36_caseD_20;
    case 0x21:
      fVar2 = (float)(int)*(short *)param_1;
      break;
    case 0x22:
      uVar3 = (uint)*(byte *)param_1;
      goto LAB_415b1a80;
    default:
      goto switchD_415b1a36_caseD_23;
    case 0x26:
      fVar2 = *(float *)param_1;
      if (0.0 <= fVar2) {
        dVar5 = (double)__aeabi_f2lz(fVar2 + 0.5);
        return dVar5;
      }
      lVar7 = __aeabi_f2lz(fVar2 - 1.0);
      fVar1 = (float)__aeabi_l2f();
      lVar8 = __aeabi_f2lz((fVar2 - fVar1) + 0.5);
LAB_415b1ae6:
      return (double)(lVar8 + lVar7);
    case 0x28:
      fVar2 = (float)(int)(char)*(byte *)param_1;
      break;
    case 0x2d:
      uVar4 = QJsonValue::toDouble(0.0);
      dVar5 = (double)CONCAT44(extraout_s1,uVar4);
LAB_415b1b08:
      dVar5 = (double)__aeabi_d2lz(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20));
      return dVar5;
    }
  }
  return (double)(longlong)(int)fVar2;
}
