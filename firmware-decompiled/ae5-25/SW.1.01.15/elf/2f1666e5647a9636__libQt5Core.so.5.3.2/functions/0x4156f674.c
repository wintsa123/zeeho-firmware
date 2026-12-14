// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_414dac68，读写参数对象字段，返回处理结果。
// 名称：FUN_4156f674
// 地址：0x4156f674
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4156f674(QString *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *local_1c;

  iVar2 = *(int *)(*(int *)**(undefined4 **)*param_2 + 4) + 1 +
          *(int *)(*(int *)((undefined4 *)*param_2)[1] + 4);
  local_1c = param_2;
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) + iVar2,0,iVar2,param_1);
  puVar3 = (undefined4 *)*param_2;
  puVar4 = (undefined4 *)*puVar3;
  local_1c = (int *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_414dac68(*puVar4,&local_1c);
  uVar1 = puVar3[1];
  *(undefined2 *)local_1c = *(undefined2 *)puVar4[1];
  local_1c = (int *)((int)local_1c + 2);
  FUN_414dac68(uVar1,&local_1c);
  FUN_414dac68(param_2[1],&local_1c);
  return param_1;
}
