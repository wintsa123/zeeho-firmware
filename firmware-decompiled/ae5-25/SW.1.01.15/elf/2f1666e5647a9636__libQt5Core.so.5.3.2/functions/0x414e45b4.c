// 功能：实现 replace：处理相关业务逻辑；调用 QByteArray::replace、FUN_414e5194、memmove、FUN_414d5462、remove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：replace
// 地址：0x414e45b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(int, int, QByteArray const&) */

QByteArray * __thiscall
QByteArray::replace(QByteArray *this,int param_1,int param_2,QByteArray *param_3)

{
  QByteArray *pQVar1;
  size_t __n;
  int local_1c;

  local_1c = *(int *)param_3;
  __n = *(size_t *)(local_1c + 4);
  if ((__n == param_2) && ((int)(__n + param_1) <= *(int *)(*(int *)this + 4))) {
    local_1c = param_1;
    FUN_414e5194();
    memmove((void *)(*(int *)this + param_1 + *(int *)(*(int *)this + 0xc)),
            (void *)(*(int *)(*(int *)param_3 + 0xc) + *(int *)param_3),__n);
    return this;
  }
  FUN_414d5462(local_1c);
  remove(this,param_1,param_2);
  pQVar1 = (QByteArray *)insert(this,param_1,(QByteArray *)&local_1c);
  FUN_414d7bbc((QByteArray *)&local_1c);
  return pQVar1;
}
