// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000312c2、QMapDataBase::createNode、FUN_00022ea8、FUN_00030b88、FUN_00022eda，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00031316
// 地址：0x31316
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00031316(int *param_1,QString *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;

  if (1 < *(uint *)*param_1) {
    FUN_000312c2();
  }
  iVar2 = 0;
  iVar1 = *(int *)(*param_1 + 0xc);
  iVar5 = *param_1 + 8;
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = operator<((QString *)(iVar3 + 0xc),param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar3 + 4);
      iVar2 = iVar3;
    }
    else {
      iVar1 = *(int *)(iVar3 + 8);
    }
    iVar5 = iVar3;
  }
  if ((iVar2 == 0) || (iVar1 = operator<(param_2,(QString *)(iVar2 + 0xc)), iVar1 != 0)) {
    iVar2 = QMapDataBase::createNode(*param_1,0x14,(QMapNodeBase *)0x4,SUB41(iVar5,0));
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)param_2;
    FUN_00022ea8();
    iVar1 = *param_3;
    *(int *)(iVar2 + 0x10) = iVar1;
    if (iVar1 != 0) {
      FUN_00030b88();
    }
  }
  else if (*param_3 != *(int *)(iVar2 + 0x10)) {
    if (*param_3 != 0) {
      FUN_00030b88();
    }
    pvVar4 = *(void **)(iVar2 + 0x10);
    *(int *)(iVar2 + 0x10) = *param_3;
    if ((pvVar4 != (void *)0x0) && (iVar1 = FUN_00022eda(pvVar4), iVar1 == 0)) {
      FUN_000311fa(pvVar4);
      operator_delete(pvVar4);
    }
  }
  return iVar2;
}
