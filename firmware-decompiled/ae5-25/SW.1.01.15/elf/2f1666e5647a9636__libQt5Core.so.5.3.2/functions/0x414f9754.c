// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、FUN_414f557e、QString::fromLatin1_helper、QString::arg，使用字符串 "type:"，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x414f9754
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QEasingCurve const&) */

int * operator<<(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined1 auStack_2c [8];

  puVar1 = (undefined4 *)FUN_414f55f2(param_2,"type:");
  QTextStream::operator<<((QTextStream *)*puVar1,*(int *)*param_3);
  uVar2 = FUN_414f557e(puVar1);
  puVar1 = (undefined4 *)FUN_414f55f2(uVar2,"func:");
  if (*(int *)(*param_3 + 8) == 0) {
    pcVar3 = "false";
  }
  else {
    pcVar3 = "true";
  }
  QTextStream::operator<<((QTextStream *)*puVar1,pcVar3);
  FUN_414f557e(puVar1);
  if (*(int *)(*param_3 + 4) != 0) {
    local_40 = QString::fromLatin1_helper("period:%1",9);
    QString::arg(SUB84((double)*(float *)(*(int *)(*param_3 + 4) + 8),0),auStack_3c,&local_40,0,0x66
                 ,0x14,0x20);
    uVar2 = FUN_414f5592(param_2,auStack_3c);
    local_38 = QString::fromLatin1_helper("amp:%1",6);
    QString::arg(SUB84((double)*(float *)(*(int *)(*param_3 + 4) + 0xc),0),auStack_34,&local_38,0,
                 0x66,0x14,0x20);
    uVar2 = FUN_414f5592(uVar2,auStack_34);
    local_30 = QString::fromLatin1_helper("overshoot:%1",0xc);
    QString::arg(SUB84((double)*(float *)(*(int *)(*param_3 + 4) + 0x10),0),auStack_2c,&local_30,0,
                 0x66,0x14,0x20);
    FUN_414f5592(uVar2,auStack_2c);
    FUN_414d7bdc(auStack_2c);
    FUN_414d7bdc(&local_30);
    FUN_414d7bdc(auStack_34);
    FUN_414d7bdc(&local_38);
    FUN_414d7bdc(auStack_3c);
    FUN_414d7bdc(&local_40);
  }
  iVar5 = *param_2;
  iVar4 = *(int *)(iVar5 + 0xc);
  *param_1 = iVar5;
  *(int *)(iVar5 + 0xc) = iVar4 + 1;
  return param_1;
}
