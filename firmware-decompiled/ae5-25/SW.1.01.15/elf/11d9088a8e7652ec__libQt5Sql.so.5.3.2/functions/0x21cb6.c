// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021caa、FUN_000214e4、QSqlField::QSqlField、FUN_0001f3c2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021cb6
// 地址：0x21cb6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00021cb6(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QSqlField *pQVar4;
  QSqlField *this;
  int iVar5;
  QSqlField *pQVar6;

  piVar1 = (int *)*param_2;
  if (*piVar1 == 0) {
    if (*(char *)((int)piVar1 + 0xb) < '\0') {
      iVar2 = FUN_00021caa(piVar1[2] & 0x7fffffff);
      *param_1 = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      iVar2 = FUN_00021caa(piVar1[1]);
      *param_1 = iVar2;
    }
    iVar2 = *param_1;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar3 = *param_2;
      iVar5 = *(int *)(iVar3 + 0xc);
      pQVar4 = (QSqlField *)FUN_000214e4();
      this = (QSqlField *)(*(int *)(iVar2 + 0xc) + iVar2);
      for (pQVar6 = (QSqlField *)(iVar5 + iVar3); pQVar4 != pQVar6; pQVar6 = pQVar6 + 0x18) {
        QSqlField::QSqlField(this,pQVar6);
        this = this + 0x18;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    if (*piVar1 != -1) {
      FUN_0001f3c2();
    }
    *param_1 = *param_2;
  }
  return param_1;
}
