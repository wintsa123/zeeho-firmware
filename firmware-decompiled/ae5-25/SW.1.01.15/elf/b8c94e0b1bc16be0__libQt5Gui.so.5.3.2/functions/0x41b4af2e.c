// 功能：实现 extractGeometry：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractGeometry、extractFont、lengthValue，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：extractGeometry
// 地址：0x41b4af2e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractGeometry(int*, int*, int*, int*, int*, int*) */

undefined4 __thiscall
QCss::ValueExtractor::extractGeometry
          (ValueExtractor *this,int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,
          int *param_6)

{
  undefined4 uVar1;
  Declaration *pDVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  extractFont();
  uVar1 = 0;
  do {
    iVar3 = *(int *)this;
    if (*(int *)(iVar3 + 4) <= iVar5) {
      return uVar1;
    }
    iVar4 = *(int *)(iVar3 + 0xc) + iVar5 * 4;
    pDVar2 = (Declaration *)(iVar3 + iVar4);
    switch(*(undefined4 *)(*(int *)(iVar3 + iVar4) + 8)) {
    case 0x44:
      iVar3 = lengthValue(this,pDVar2);
      *param_1 = iVar3;
      break;
    case 0x45:
      iVar3 = lengthValue(this,pDVar2);
      *param_2 = iVar3;
      break;
    case 0x46:
      iVar3 = lengthValue(this,pDVar2);
      *param_3 = iVar3;
      break;
    case 0x47:
      iVar3 = lengthValue(this,pDVar2);
      *param_4 = iVar3;
      break;
    case 0x48:
      iVar3 = lengthValue(this,pDVar2);
      *param_5 = iVar3;
      break;
    case 0x49:
      iVar3 = lengthValue(this,pDVar2);
      *param_6 = iVar3;
      break;
    default:
      goto switchD_41b4af64_default;
    }
    uVar1 = 1;
switchD_41b4af64_default:
    iVar5 = iVar5 + 1;
  } while( true );
}
