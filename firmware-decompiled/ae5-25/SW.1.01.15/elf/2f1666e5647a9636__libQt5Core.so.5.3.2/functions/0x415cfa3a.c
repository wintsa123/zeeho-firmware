// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::fileName、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cfa3a
// 地址：0x415cfa3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415cfa3a(int *param_1,QString *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  QString *pQStack_24;
  undefined4 uStack_20;

  puVar1 = (undefined4 *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  pQStack_24 = param_2;
  uStack_20 = param_3;
  do {
    puVar3 = puVar1;
    if (puVar3 == (undefined4 *)(*param_1 + 0x10 + *(int *)(*param_1 + 0xc) * 4)) {
      return 0;
    }
    QFile::fileName();
    iVar2 = operator==((QString *)&pQStack_24,param_2);
    FUN_414d7bdc((QString *)&pQStack_24);
    puVar1 = puVar3 + 1;
  } while (iVar2 == 0);
  return *puVar3;
}
