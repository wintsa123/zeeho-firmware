// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_00035f5a、QByteArray::resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003609c
// 地址：0x3609c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_0003609c(QByteArray *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int *local_1c;
  undefined4 uStack_18;

  iVar4 = *(int *)(**(int **)(*param_2 + 4) + 4) + 0x11;
  local_1c = param_2;
  uStack_18 = param_3;
  QByteArray::QByteArray(param_1,iVar4,0,**(int **)(*param_2 + 4),param_1);
  piVar1 = (int *)*param_2;
  pcVar2 = (char *)(*piVar1 + -1);
  piVar3 = (int *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1);
  local_1c = piVar3;
  while (pcVar2 = pcVar2 + 1, *pcVar2 != '\0') {
    *(char *)local_1c = *pcVar2;
    local_1c = (int *)((int)local_1c + 1);
  }
  FUN_00035f5a(piVar1[1],&local_1c);
  pcVar2 = (char *)(param_2[1] + -1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
    *(char *)local_1c = *pcVar2;
    local_1c = (int *)((int)local_1c + 1);
  }
  if ((int)local_1c - (int)piVar3 != iVar4) {
    QByteArray::resize((int)param_1);
  }
  return param_1;
}
