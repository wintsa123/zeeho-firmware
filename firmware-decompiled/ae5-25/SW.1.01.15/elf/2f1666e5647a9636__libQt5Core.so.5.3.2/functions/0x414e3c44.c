// 功能：QByteArray：在末尾追加内容。
// 名称：append
// 地址：0x414e3c44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::append(char const*, int) */

QByteArray * __thiscall QByteArray::append(QByteArray *this,char *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (param_2 < 0) {
    param_2 = FUN_414e5162(param_1);
  }
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    puVar1 = *(uint **)this;
    uVar5 = puVar1[1] + param_2 + 1;
    if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) < uVar5)) {
      uVar2 = FUN_414e5148();
      reallocData(this,uVar5,uVar2 | 8);
    }
    iVar3 = *(int *)this;
    memcpy((void *)(iVar3 + *(int *)(iVar3 + 4) + *(int *)(iVar3 + 0xc)),param_1,param_2);
    iVar3 = *(int *)this;
    iVar4 = param_2 + *(int *)(iVar3 + 4);
    *(int *)(iVar3 + 4) = iVar4;
    *(undefined1 *)(iVar4 + iVar3 + *(int *)(iVar3 + 0xc)) = 0;
  }
  return this;
}
