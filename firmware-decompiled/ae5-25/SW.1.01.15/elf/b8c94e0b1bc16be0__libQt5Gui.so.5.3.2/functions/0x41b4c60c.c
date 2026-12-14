// 功能：实现 extractBorder：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractBorder、extractFont、borderValue、Declaration::styleValue、Declaration::styleValues，操作全局量 LAB_41b4c7b6、LAB_41b4c6ce，按多分支选择处理路径，包含循环遍历。
// 名称：extractBorder
// 地址：0x41b4c60c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractBorder(int*, QBrush*, QCss::BorderStyle*, QSize*) */

undefined4 __thiscall
QCss::ValueExtractor::extractBorder
          (ValueExtractor *this,int *param_1,QBrush *param_2,BorderStyle *param_3,QSize *param_4)

{
  Declaration *this_00;
  QBrush *pQVar1;
  int iVar2;
  QBrush *pQVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  QSize *pQVar7;
  BorderStyle *pBVar8;
  int iVar9;
  QBrush *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_2c [2];

  iVar9 = 0;
  extractFont();
  uVar6 = 0;
  pQVar3 = param_2 + 0xc;
  do {
    iVar2 = *(int *)this;
    if (*(int *)(iVar2 + 4) <= iVar9) {
      return uVar6;
    }
    iVar4 = *(int *)(iVar2 + 0xc) + iVar9 * 4;
    this_00 = (Declaration *)(iVar2 + iVar4);
    switch(*(undefined4 *)(*(int *)(iVar2 + iVar4) + 8)) {
    case 0x1a:
      borderValue(this,this_00,param_1 + 3,param_3 + 0xc,pQVar3);
      iVar2 = param_1[3];
      param_1[1] = iVar2;
      param_1[2] = iVar2;
      *param_1 = iVar2;
      uVar6 = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(param_3 + 4) = uVar6;
      *(undefined4 *)(param_3 + 8) = uVar6;
      *(undefined4 *)param_3 = uVar6;
      pQVar1 = (QBrush *)QBrush::operator=(param_2 + 8,pQVar3);
      pQVar1 = (QBrush *)QBrush::operator=(param_2 + 4,pQVar1);
      QBrush::operator=(param_2,pQVar1);
      break;
    case 0x1b:
      piVar5 = param_1 + 3;
      pBVar8 = param_3 + 0xc;
      pQVar1 = pQVar3;
      goto LAB_41b4c7b6;
    case 0x1c:
      piVar5 = param_1 + 1;
      pBVar8 = param_3 + 4;
      pQVar1 = param_2 + 4;
      goto LAB_41b4c7b6;
    case 0x1d:
      piVar5 = param_1;
      pBVar8 = param_3;
      pQVar1 = param_2;
      goto LAB_41b4c7b6;
    case 0x1e:
      piVar5 = param_1 + 2;
      pBVar8 = param_3 + 8;
      pQVar1 = param_2 + 8;
LAB_41b4c7b6:
      borderValue(this,this_00,piVar5,pBVar8,pQVar1);
      break;
    default:
      goto switchD_41b4c652_caseD_1f;
    case 0x27:
      uVar6 = Declaration::styleValue(this_00);
      *(undefined4 *)(param_3 + 0xc) = uVar6;
      break;
    case 0x28:
      uVar6 = Declaration::styleValue(this_00);
      *(undefined4 *)(param_3 + 4) = uVar6;
      break;
    case 0x29:
      uVar6 = Declaration::styleValue(this_00);
      *(undefined4 *)param_3 = uVar6;
      break;
    case 0x2a:
      uVar6 = Declaration::styleValue(this_00);
      *(undefined4 *)(param_3 + 8) = uVar6;
      break;
    case 0x2b:
      Declaration::styleValues(this_00,param_3);
      break;
    case 0x2c:
      Declaration::brushValue((QPalette *)local_2c);
      uVar6 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0xc) = local_2c[0];
      goto LAB_41b4c6ce;
    case 0x2d:
      Declaration::brushValue((QPalette *)local_2c);
      uVar6 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_2 + 4) = local_2c[0];
      goto LAB_41b4c6ce;
    case 0x2e:
      Declaration::brushValue((QPalette *)local_2c);
      uVar6 = *(undefined4 *)param_2;
      *(undefined4 *)param_2 = local_2c[0];
      goto LAB_41b4c6ce;
    case 0x2f:
      Declaration::brushValue((QPalette *)local_2c);
      uVar6 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 8) = local_2c[0];
LAB_41b4c6ce:
      local_3c = (QBrush *)local_2c;
      local_2c[0] = uVar6;
      QBrush::~QBrush(local_3c);
      break;
    case 0x30:
      Declaration::brushValues(this_00,param_2,(QPalette *)(this + 0x14));
      break;
    case 0x31:
      iVar2 = lengthValue(this,this_00);
      param_1[3] = iVar2;
      break;
    case 0x32:
      iVar2 = lengthValue(this,this_00);
      param_1[1] = iVar2;
      break;
    case 0x33:
      iVar2 = lengthValue(this,this_00);
      *param_1 = iVar2;
      break;
    case 0x34:
      iVar2 = lengthValue(this,this_00);
      param_1[2] = iVar2;
      break;
    case 0x35:
      lengthValues(this,this_00,param_1);
      break;
    case 0x36:
      sizeValue((Declaration *)&local_38);
      *(undefined4 *)param_4 = local_38;
      *(undefined4 *)(param_4 + 4) = uStack_34;
      break;
    case 0x37:
      sizeValue((Declaration *)&local_38);
      pQVar7 = param_4 + 8;
      goto LAB_41b4c774;
    case 0x38:
      sizeValue((Declaration *)&local_38);
      pQVar7 = param_4 + 0x10;
      goto LAB_41b4c774;
    case 0x39:
      sizeValue((Declaration *)&local_38);
      pQVar7 = param_4 + 0x18;
LAB_41b4c774:
      *(undefined4 *)pQVar7 = local_38;
      *(undefined4 *)(pQVar7 + 4) = uStack_34;
      break;
    case 0x3a:
      sizeValues(this,this_00,param_4);
    }
    uVar6 = 1;
switchD_41b4c652_caseD_1f:
    iVar9 = iVar9 + 1;
  } while( true );
}
