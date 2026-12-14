// 功能：实现 rightJustified：处理相关业务逻辑；调用 QByteArray::rightJustified、left、FUN_414d7bbc、resize、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rightJustified
// 地址：0x414e4e6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::rightJustified(int, char, bool) const */

int QByteArray::rightJustified(int param_1,char param_2,bool param_3)

{
  int in_r3;
  QByteArray *pQVar1;
  size_t __n;
  size_t __n_00;
  char in_stack_00000000;
  QByteArray *local_24;
  uint uStack_20;

  uStack_20 = (uint)param_3;
  pQVar1 = (QByteArray *)(int)param_2;
  *(undefined1 **)param_1 = QArrayData::shared_null;
  __n_00 = *(size_t *)(*(int *)pQVar1 + 4);
  __n = uStack_20 - __n_00;
  local_24 = pQVar1;
  if ((int)__n < 1) {
    if (in_stack_00000000 == '\0') {
      operator=((QByteArray *)param_1,pQVar1);
    }
    else {
      left((int)&local_24);
      pQVar1 = *(QByteArray **)param_1;
      *(QByteArray **)param_1 = local_24;
      local_24 = pQVar1;
      FUN_414d7bbc(&local_24);
    }
  }
  else {
    resize((QByteArray *)param_1,uStack_20);
    if (__n_00 != 0) {
      memcpy((void *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc) + __n),
             (void *)(*(int *)(*(int *)pQVar1 + 0xc) + *(int *)pQVar1),__n_00);
    }
    memset((void *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1),in_r3,__n);
  }
  return param_1;
}
