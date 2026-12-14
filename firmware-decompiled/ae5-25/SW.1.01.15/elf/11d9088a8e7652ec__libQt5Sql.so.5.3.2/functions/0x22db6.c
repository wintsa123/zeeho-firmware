// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、memcpy，读写参数对象字段，返回处理结果。
// 名称：FUN_00022db6
// 地址：0x22db6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_00022db6(QString *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  QString::QString(param_1,*(int *)(**(int **)(*param_2 + 4) + 4) + 2,0);
  puVar3 = (undefined4 *)*param_2;
  iVar5 = *(int *)param_1;
  iVar1 = *(int *)(iVar5 + 0xc);
  *(ushort *)(iVar5 + iVar1) = (ushort)*(byte *)*puVar3;
  iVar4 = *(int *)puVar3[1];
  iVar6 = *(int *)(iVar4 + 4);
  pvVar2 = memcpy((void *)(iVar5 + iVar1 + 2),(void *)(iVar4 + *(int *)(iVar4 + 0xc)),iVar6 << 1);
  *(ushort *)((int)pvVar2 + iVar6 * 2) = (ushort)*(byte *)param_2[1];
  return param_1;
}
