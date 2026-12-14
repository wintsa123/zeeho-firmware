// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fb64、FUN_0001fbce、QXmlAttributes::length、QXmlAttributes::qName、QXmlAttributes::value，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000207c0
// 地址：0x207c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_000207c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            QXmlAttributes *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  if (*(char *)(param_1 + 0x35) == '\0') {
    iVar1 = FUN_0001fb64(*(undefined4 *)(param_1 + 0x28),param_4,param_4,0,param_1);
  }
  else {
    iVar1 = FUN_0001fbce();
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0xc))();
    uVar3 = (**(code **)(**(int **)(param_1 + 0x38) + 8))();
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x1c))(*(int **)(param_1 + 0x2c),iVar1);
    *(int *)(param_1 + 0x2c) = iVar1;
    for (iVar1 = 0; iVar4 = QXmlAttributes::length(param_5), iVar1 < iVar4; iVar1 = iVar1 + 1) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      if (*(char *)(param_1 + 0x35) == '\0') {
        QXmlAttributes::qName((int)&uStack_28);
        QXmlAttributes::value((int)&uStack_24);
        FUN_000204ac(uVar2,&uStack_28,&uStack_24);
        FUN_00021dbe(&uStack_24);
        puVar5 = &uStack_28;
      }
      else {
        QXmlAttributes::uri((int)&uStack_2c);
        QXmlAttributes::qName((int)&uStack_28);
        QXmlAttributes::value((int)&uStack_24);
        FUN_0002064c(uVar2,&uStack_2c,&uStack_28,&uStack_24);
        FUN_00021dbe(&uStack_24);
        FUN_00021dbe(&uStack_28);
        puVar5 = &uStack_2c;
      }
      FUN_00021dbe(puVar5);
    }
    uVar2 = 1;
  }
  return uVar2;
}
