// 功能：实现 right：处理相关业务逻辑；调用 QString::right、QString、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：right
// 地址：0x4150e544
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::right(int) const */

int QString::right(int param_1)

{
  int *in_r1;
  uint in_r2;
  int iVar1;

  iVar1 = *in_r1;
  if (in_r2 < *(uint *)(iVar1 + 4)) {
    QString((QString *)param_1,
            (QChar *)(*(int *)(iVar1 + 0xc) + (*(uint *)(iVar1 + 4) - in_r2) * 2 + iVar1),in_r2);
  }
  else {
    *(int *)param_1 = iVar1;
    FUN_414d5462(iVar1);
  }
  return param_1;
}
