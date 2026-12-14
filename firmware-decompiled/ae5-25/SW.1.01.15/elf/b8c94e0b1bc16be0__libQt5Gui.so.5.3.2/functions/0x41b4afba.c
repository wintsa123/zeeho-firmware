// 功能：实现 extractPosition：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractPosition、extractFont、lengthValue、Declaration::originValue、Declaration::alignmentValue，操作全局量 LAB_41b4b034，按多分支选择处理路径，包含循环遍历。
// 名称：extractPosition
// 地址：0x41b4afba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractPosition(int*, int*, int*, int*, QCss::Origin*,
   QFlags<Qt::AlignmentFlag>*, QCss::PositionMode*, QFlags<Qt::AlignmentFlag>*) */

undefined4 __thiscall
QCss::ValueExtractor::extractPosition
          (ValueExtractor *this,int *param_1,int *param_2,int *param_3,int *param_4,Origin *param_5,
          QFlags *param_6,PositionMode *param_7,QFlags *param_8)

{
  int iVar1;
  Declaration *pDVar2;
  int iVar3;
  undefined4 uVar4;
  Origin *pOVar5;
  int iVar6;

  iVar6 = 0;
  extractFont();
  uVar4 = 0;
  do {
    iVar1 = *(int *)this;
    if (*(int *)(iVar1 + 4) <= iVar6) {
      return uVar4;
    }
    iVar3 = *(int *)(iVar1 + 0xc) + iVar6 * 4;
    pDVar2 = (Declaration *)(iVar1 + iVar3);
    switch(*(undefined4 *)(*(int *)(iVar1 + iVar3) + 8)) {
    case 0x4b:
      iVar1 = lengthValue(this,pDVar2);
      *param_1 = iVar1;
      break;
    case 0x4c:
      iVar1 = lengthValue(this,pDVar2);
      *param_3 = iVar1;
      break;
    case 0x4d:
      iVar1 = lengthValue(this,pDVar2);
      *param_2 = iVar1;
      break;
    case 0x4e:
      iVar1 = lengthValue(this,pDVar2);
      pOVar5 = (Origin *)param_4;
      goto LAB_41b4b034;
    case 0x4f:
      iVar1 = Declaration::originValue();
      pOVar5 = param_5;
LAB_41b4b034:
      *(int *)pOVar5 = iVar1;
      break;
    case 0x50:
      uVar4 = Declaration::alignmentValue();
      *(undefined4 *)param_6 = uVar4;
      break;
    case 0x51:
      uVar4 = Declaration::positionValue();
      *(undefined4 *)param_7 = uVar4;
      break;
    default:
      goto switchD_41b4aff0_caseD_52;
    case 0x57:
      uVar4 = Declaration::alignmentValue();
      *(undefined4 *)param_8 = uVar4;
    }
    uVar4 = 1;
switchD_41b4aff0_caseD_52:
    iVar6 = iVar6 + 1;
  } while( true );
}
