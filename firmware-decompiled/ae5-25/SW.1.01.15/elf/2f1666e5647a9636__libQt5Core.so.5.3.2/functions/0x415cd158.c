// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、QXmlStreamAttribute::~QXmlStreamAttribute、QArrayData::deallocate，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415cd158
// 地址：0x415cd158
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cd158(undefined4 *param_1)

{
  int iVar1;
  QXmlStreamAttribute *this;
  QArrayData *pQVar2;
  int iVar3;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    pQVar2 = (QArrayData *)*param_1;
    iVar3 = *(int *)(pQVar2 + 0xc);
    iVar1 = *(int *)(pQVar2 + 4);
    for (this = (QXmlStreamAttribute *)(pQVar2 + iVar3);
        this != (QXmlStreamAttribute *)(pQVar2 + iVar1 * 0x38 + iVar3); this = this + 0x38) {
      QXmlStreamAttribute::~QXmlStreamAttribute(this);
    }
    QArrayData::deallocate(pQVar2,0x38,4);
  }
  return param_1;
}
