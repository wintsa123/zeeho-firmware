// 功能：实现 extractBox：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractBox、extractFont、lengthValue、lengthValues，操作全局量 LAB_41b4b0cc、LAB_41b4b0f0，按多分支选择处理路径，包含循环遍历。
// 名称：extractBox
// 地址：0x41b4b066
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractBox(int*, int*, int*) */

undefined4 __thiscall
QCss::ValueExtractor::extractBox(ValueExtractor *this,int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  Declaration *pDVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar7 = 0;
  extractFont();
  uVar1 = 0;
  do {
    iVar3 = *(int *)this;
    if (*(int *)(iVar3 + 4) <= iVar7) {
      return uVar1;
    }
    iVar6 = *(int *)(iVar3 + 0xc) + iVar7 * 4;
    pDVar2 = (Declaration *)(iVar3 + iVar6);
    uVar4 = *(uint *)(*(int *)(iVar3 + iVar6) + 8);
    if (0x23 < uVar4) {
      if (uVar4 == 0x43) {
        if (param_3 != (int *)0x0) {
          iVar3 = lengthValue(this,pDVar2);
          *param_3 = iVar3;
        }
        goto LAB_41b4b0cc;
      }
      goto switchD_41b4b09c_caseD_e;
    }
    switch(uVar4) {
    case 9:
      piVar5 = param_1;
      goto LAB_41b4b0f0;
    case 10:
      iVar3 = lengthValue(this,pDVar2);
      param_1[2] = iVar3;
      break;
    case 0xb:
      iVar3 = lengthValue(this,pDVar2);
      param_1[3] = iVar3;
      break;
    case 0xc:
      iVar3 = lengthValue(this,pDVar2);
      param_1[1] = iVar3;
      break;
    case 0xd:
      iVar3 = lengthValue(this,pDVar2);
      *param_1 = iVar3;
      break;
    default:
      goto switchD_41b4b09c_caseD_e;
    case 0x1f:
      piVar5 = param_2;
LAB_41b4b0f0:
      lengthValues(this,pDVar2,piVar5);
      break;
    case 0x20:
      iVar3 = lengthValue(this,pDVar2);
      param_2[3] = iVar3;
      break;
    case 0x21:
      iVar3 = lengthValue(this,pDVar2);
      param_2[1] = iVar3;
      break;
    case 0x22:
      iVar3 = lengthValue(this,pDVar2);
      *param_2 = iVar3;
      break;
    case 0x23:
      iVar3 = lengthValue(this,pDVar2);
      param_2[2] = iVar3;
    }
LAB_41b4b0cc:
    uVar1 = 1;
switchD_41b4b09c_caseD_e:
    iVar7 = iVar7 + 1;
  } while( true );
}
