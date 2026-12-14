// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QXmlStreamAttribute::QXmlStreamAttribute、FUN_415d8b68、QXmlStreamAttribute::~QXmlStreamAttribute，操作全局量 LAB_415d8d70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d8d4c
// 地址：0x415d8d4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d8d4c(int *param_1,QXmlStreamAttribute *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  QXmlStreamAttribute aQStack_48 [56];

  QXmlStreamAttribute::QXmlStreamAttribute(aQStack_48,param_2);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_415d8d70;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_415d8b68(param_1,puVar5[1],uVar3,uVar4);
LAB_415d8d70:
  iVar2 = *param_1;
  QXmlStreamAttribute::QXmlStreamAttribute
            ((QXmlStreamAttribute *)(iVar2 + *(int *)(iVar2 + 4) * 0x38 + *(int *)(iVar2 + 0xc)),
             aQStack_48);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QXmlStreamAttribute::~QXmlStreamAttribute(aQStack_48);
  return;
}
