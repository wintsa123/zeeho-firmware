// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QVariant::isNull、FUN_418c2318、QVariant::cmp，操作全局量 LAB_418c24f4、LAB_418c254e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c2498
// 地址：0x418c2498
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant *
FUN_418c2498(QVariant *param_1,int param_2,QVariant *param_3,QVariant *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QVariant *pQVar7;
  QVariant *pQVar8;
  QVariant *pQVar9;

  QVariant::QVariant(param_1,param_3);
  pQVar9 = (QVariant *)(param_2 + 0x120);
  pQVar8 = (QVariant *)(param_2 + 0x130);
  if (((-1 < (int)((uint)*(byte *)(param_2 + 0x194) << 0x1d)) || (param_5 == 0)) ||
     (iVar2 = QVariant::isNull(), iVar2 != 0)) {
    iVar2 = FUN_418c2318(param_1,pQVar9);
    if (iVar2 < 0) {
      if ((*(byte *)(param_2 + 0x194) & 4) == 0) {
        pQVar7 = pQVar9;
      }
      else {
        pQVar7 = pQVar8;
      }
      QVariant::operator=(param_1,pQVar7);
    }
    iVar2 = FUN_418c2318(param_1,pQVar8);
    if (iVar2 < 1) {
      return param_1;
    }
    if ((*(byte *)(param_2 + 0x194) & 4) != 0) {
      pQVar8 = pQVar9;
    }
    goto LAB_418c24f4;
  }
  iVar2 = QVariant::cmp(param_4);
  iVar3 = QVariant::cmp(param_4);
  iVar4 = FUN_418c2318(param_1,param_4);
  iVar5 = FUN_418c2318(param_1,pQVar8);
  iVar6 = FUN_418c2318(param_1,pQVar9);
  if (iVar4 < 1) {
    if ((iVar4 == 0) || (param_5 < 1)) goto LAB_418c254e;
    if (iVar5 < 1) goto LAB_418c25ac;
    bVar1 = true;
LAB_418c2572:
    if (-1 < param_5) goto LAB_418c24f4;
  }
  else {
    if (-1 < param_5) {
LAB_418c254e:
      if (iVar5 < 1) {
        if (-1 < iVar6) {
          return param_1;
        }
        if ((iVar3 == 0) && (iVar2 == 0)) {
          pQVar8 = pQVar9;
        }
        goto LAB_418c24f4;
      }
      if (iVar3 == 0) {
        bVar1 = false;
      }
      else {
        bVar1 = false;
        if (0 < param_5) goto LAB_418c258e;
      }
      goto LAB_418c2572;
    }
    if (iVar5 < 1) {
LAB_418c25ac:
      if (-1 < iVar6) {
        return param_1;
      }
      if ((iVar3 == 0) || (param_5 < 1)) {
        if ((iVar2 == 0) && (pQVar8 = (QVariant *)((uint)pQVar8 & ~(param_5 >> 0x20)), param_5 < 0))
        {
          pQVar8 = pQVar9;
        }
        goto LAB_418c24f4;
      }
LAB_418c258e:
      pQVar8 = pQVar9;
      goto LAB_418c24f4;
    }
    bVar1 = true;
  }
  if ((iVar2 == 0) && (bVar1)) {
    pQVar8 = pQVar9;
  }
LAB_418c24f4:
  QVariant::operator=(param_1,pQVar8);
  return param_1;
}
