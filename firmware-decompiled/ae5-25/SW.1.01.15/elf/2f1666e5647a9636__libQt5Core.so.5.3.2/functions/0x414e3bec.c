// 功能：QByteArray：在末尾追加内容。
// 名称：append
// 地址：0x414e3bec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::append(char const*) */

QByteArray * __thiscall QByteArray::append(QByteArray *this,char *param_1)

{
  size_t sVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    puVar2 = *(uint **)this;
    uVar5 = puVar2[1] + sVar1 + 1;
    if ((1 < *puVar2) || ((puVar2[2] & 0x7fffffff) < uVar5)) {
      uVar3 = FUN_414e5148();
      reallocData(this,uVar5,uVar3 | 8);
    }
    iVar4 = *(int *)this;
    memcpy((void *)(iVar4 + *(int *)(iVar4 + 4) + *(int *)(iVar4 + 0xc)),param_1,sVar1 + 1);
    *(size_t *)(*(int *)this + 4) = *(int *)(*(int *)this + 4) + sVar1;
  }
  return this;
}
