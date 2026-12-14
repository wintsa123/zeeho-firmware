// 功能：实现 properties：处理相关业务逻辑；调用 QTextFormat::properties、FUN_41b25c2e、FUN_41b25098，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：properties
// 地址：0x41b23f7e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::properties() const */

void QTextFormat::properties(void)

{
  int *in_r0;
  int iVar1;
  bool bVar2;
  int *in_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  *in_r0 = (int)&QMapDataBase::shared_null;
  if (*in_r1 != 0) {
    for (iVar5 = 0; iVar7 = *(int *)(*in_r1 + 4), iVar5 < *(int *)(iVar7 + 4); iVar5 = iVar5 + 1) {
      iVar6 = *(int *)(iVar7 + 0xc);
      FUN_41b25c2e();
      iVar1 = *in_r0;
      bVar2 = true;
      iVar9 = 0;
      iVar6 = iVar5 * 0x18 + iVar6;
      piVar8 = (int *)(iVar7 + iVar6);
      iVar10 = *(int *)(iVar1 + 0xc);
      iVar4 = iVar1 + 8;
      while (iVar3 = iVar10, iVar3 != 0) {
        bVar2 = *piVar8 <= *(int *)(iVar3 + 0xc);
        if (bVar2) {
          iVar10 = *(int *)(iVar3 + 4);
          iVar9 = iVar3;
        }
        else {
          iVar10 = *(int *)(iVar3 + 8);
        }
        iVar4 = iVar3;
      }
      if ((iVar9 == 0) || (*(int *)(iVar7 + iVar6) < *(int *)(iVar9 + 0xc))) {
        FUN_41b25098(iVar1,piVar8,(QVariant *)(piVar8 + 2),iVar4,bVar2);
      }
      else {
        ::QVariant::operator=((QVariant *)(iVar9 + 0x10),(QVariant *)(piVar8 + 2));
      }
    }
  }
  return;
}
