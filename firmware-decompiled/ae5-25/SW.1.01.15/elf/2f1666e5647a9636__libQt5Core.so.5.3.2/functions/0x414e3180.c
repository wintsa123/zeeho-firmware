// 功能：实现 endsWith：处理相关业务逻辑；调用 QByteArray::endsWith、strlen、FUN_414e516a，根据条件分支处理，返回处理结果。
// 名称：endsWith
// 地址：0x414e3180
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::endsWith(char const*) const */

bool QByteArray::endsWith(char *param_1)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  char *in_r1;

  if ((in_r1 == (char *)0x0) || (*in_r1 == '\0')) {
    bVar1 = true;
  }
  else {
    sVar2 = strlen(in_r1);
    iVar3 = *(int *)param_1;
    if (*(int *)(iVar3 + 4) < (int)sVar2) {
      bVar1 = false;
    }
    else {
      iVar3 = FUN_414e516a(iVar3 + ((*(int *)(iVar3 + 4) + *(int *)(iVar3 + 0xc)) - sVar2));
      bVar1 = iVar3 == 0;
    }
  }
  return bVar1;
}
