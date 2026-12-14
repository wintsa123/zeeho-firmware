// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QByteArray::remove、FUN_414e5194、memmove、resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：remove
// 地址：0x414e456e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::remove(int, int) */

QByteArray * __thiscall QByteArray::remove(QByteArray *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((0 < param_2) && ((uint)param_1 < *(uint *)(*(int *)this + 4))) {
    FUN_414e5194();
    iVar1 = *(int *)this;
    iVar2 = *(int *)(iVar1 + 4) - param_1;
    if (param_2 < iVar2) {
      memmove((void *)(iVar1 + param_1 + *(int *)(iVar1 + 0xc)),
              (void *)(param_2 + *(int *)(iVar1 + 0xc) + param_1 + iVar1),iVar2 - param_2);
      param_1 = *(int *)(*(int *)this + 4) - param_2;
    }
    resize(this,param_1);
  }
  return this;
}
