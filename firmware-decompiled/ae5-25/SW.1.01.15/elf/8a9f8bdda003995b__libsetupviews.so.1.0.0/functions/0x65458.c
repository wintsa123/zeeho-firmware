// 功能：QList<QString>::value：按下标返回 QString 并增引用，越界返回空 QString。
// 名称：value
// 地址：0x65458
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::value(int) const */

int QList<QString>::value(int param_1)

{
  RefCount *this;
  int *in_r1;
  int in_r2;
  int iVar1;

  if (-1 < in_r2) {
    iVar1 = *in_r1;
    if (in_r2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      this = *(RefCount **)(iVar1 + (in_r2 + *(int *)(iVar1 + 8)) * 4 + 0x10);
      *(RefCount **)param_1 = this;
      QtPrivate::RefCount::ref(this);
      return param_1;
    }
  }
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  return param_1;
}
