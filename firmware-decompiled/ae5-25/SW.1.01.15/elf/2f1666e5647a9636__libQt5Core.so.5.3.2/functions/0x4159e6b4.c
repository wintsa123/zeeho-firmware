// 功能：实现 normalizedSignature：处理相关业务逻辑；调用 QMetaObject::normalizedSignature、strlen、FUN_41501df0、FUN_4159c750、QByteArray::reserve，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：normalizedSignature
// 地址：0x4159e6b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::normalizedSignature(char const*) */

QMetaObject * __thiscall QMetaObject::normalizedSignature(QMetaObject *this,char *param_1)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_12c;
  undefined1 auStack_128 [8];
  char *local_120;

  *(undefined1 **)this = QArrayData::shared_null;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    sVar2 = strlen(param_1);
    FUN_41501df0(auStack_128,sVar2 + 1);
    FUN_4159c750(param_1,local_120);
    QByteArray::reserve((QByteArray *)this,sVar2);
    iVar4 = 0;
    local_12c = 0;
    pcVar3 = local_120;
    while ((*pcVar3 != '\0' &&
           ((iVar4 != 1 || (pcVar3 = (char *)FUN_4159cc94(pcVar3,&local_12c,this), *pcVar3 != '\0'))
           ))) {
      cVar1 = *pcVar3;
      if (cVar1 == '(') {
        iVar4 = iVar4 + 1;
      }
      else if (cVar1 == ')') {
        iVar4 = iVar4 + -1;
      }
      pcVar3 = pcVar3 + 1;
      QByteArray::operator+=((QByteArray *)this,cVar1);
    }
    FUN_41501e1e(auStack_128);
  }
  return this;
}
