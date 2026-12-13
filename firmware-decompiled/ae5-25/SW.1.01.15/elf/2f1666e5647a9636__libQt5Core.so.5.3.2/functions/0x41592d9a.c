// 功能：功能未能确认；可见对 QJsonDocument::QJsonDocument 的调用。
// 名称：FUN_41592d9a
// 地址：0x41592d9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonDocument * FUN_41592d9a(QJsonDocument *param_1,int *param_2,int *param_3)

{
  size_t __size;
  undefined4 *puVar1;
  int iVar2;
  Data *pDVar3;
  char *pcVar4;
  size_t sVar5;

  pcVar4 = (char *)param_2[1];
  sVar5 = param_2[2] - (int)pcVar4;
  __size = sVar5;
  if ((int)sVar5 < 0x100) {
    __size = 0x100;
  }
  param_2[4] = __size;
  puVar1 = malloc(__size);
  param_2[3] = (int)puVar1;
  *puVar1 = 0x736a6271;
  puVar1[1] = 1;
  param_2[5] = 8;
  if ((((3 < (int)sVar5) && (*pcVar4 == -0x11)) && (pcVar4[1] == -0x45)) && (pcVar4[2] == -0x41)) {
    param_2[1] = (int)(pcVar4 + 3);
  }
  iVar2 = FUN_41592ec0(param_2);
  if (iVar2 == 0x5b) {
    iVar2 = FUN_41592c16(param_2);
  }
  else {
    if (iVar2 != 0x7b) {
      param_2[7] = 5;
      goto LAB_41592dfe;
    }
    iVar2 = FUN_415929da(param_2);
  }
  if (iVar2 != 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
    }
    pDVar3 = operator_new(0x10);
    iVar2 = param_2[5];
    *(int *)(pDVar3 + 8) = param_2[3];
    *(undefined4 *)pDVar3 = 0;
    *(int *)(pDVar3 + 4) = iVar2;
    *(undefined4 *)(pDVar3 + 0xc) = 0x80000000;
    QJsonDocument::QJsonDocument(param_1,pDVar3);
    return param_1;
  }
LAB_41592dfe:
  if (param_3 != (int *)0x0) {
    *param_3 = param_2[1] - *param_2;
    param_3[1] = param_2[7];
  }
  free((void *)param_2[3]);
  QJsonDocument::QJsonDocument(param_1);
  return param_1;
}
