// 功能：QByteArray：执行赋值操作。
// 名称：operator=
// 地址：0x414e3fe0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::TEMPNAMEPLACEHOLDERVALUE(char const*) */

QByteArray * __thiscall QByteArray::operator=(QByteArray *this,char *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  size_t sVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint __n;

  if (param_1 == (char *)0x0) {
    puVar1 = QArrayData::shared_null;
  }
  else if (*param_1 == '\0') {
    puVar1 = (undefined1 *)FUN_414e5188(0);
  }
  else {
    sVar3 = strlen(param_1);
    __n = sVar3 + 1;
    puVar4 = *(uint **)this;
    if (((1 < *puVar4) || ((puVar4[2] & 0x7fffffff) < __n)) ||
       (((int)sVar3 < (int)puVar4[1] && (__n < (puVar4[2] & 0x7fffffff) >> 1)))) {
      uVar5 = FUN_414e5148();
      reallocData(this,__n,uVar5);
    }
    puVar1 = *(undefined1 **)this;
    memcpy(puVar1 + *(int *)(puVar1 + 0xc),param_1,__n);
    *(size_t *)(puVar1 + 4) = sVar3;
  }
  FUN_414d5462(puVar1);
  iVar2 = FUN_414d5546(*(undefined4 *)this);
  if (iVar2 == 0) {
    FUN_414e5180(*(undefined4 *)this);
  }
  *(undefined1 **)this = puVar1;
  return this;
}
