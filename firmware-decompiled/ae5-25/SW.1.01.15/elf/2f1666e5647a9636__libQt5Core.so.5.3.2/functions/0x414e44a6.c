// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::resize、QByteArray::data、memset、memmove、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414e44a6
// 地址：0x414e44a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_414e44a6(QByteArray *param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;

  if (((-1 < param_2) && (0 < (int)param_4)) && (param_3 != (void *)0x0)) {
    iVar2 = *(int *)(*(int *)param_1 + 4);
    iVar1 = param_2;
    if (param_2 < iVar2) {
      iVar1 = iVar2;
    }
    QByteArray::resize(param_1,param_4 + iVar1);
    iVar1 = QByteArray::data(param_1);
    if (iVar2 < param_2) {
      memset((void *)(iVar1 + iVar2),0x20,param_2 - iVar2);
    }
    else {
      memmove((void *)(iVar1 + param_2 + param_4),(void *)(iVar1 + param_2),iVar2 - param_2);
    }
    memcpy((void *)(iVar1 + param_2),param_3,param_4);
  }
  return param_1;
}
