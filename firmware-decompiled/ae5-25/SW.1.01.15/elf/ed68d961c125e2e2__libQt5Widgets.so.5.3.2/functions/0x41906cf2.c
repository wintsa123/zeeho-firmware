// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QListData::detach、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41906cf2
// 地址：0x41906cf2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41906cf2(int *param_1,int *param_2)

{
  int iVar1;
  void *__dest;
  void *__src;
  size_t __n;

  *param_1 = *param_2;
  iVar1 = FUN_4186dff2();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    __dest = (void *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
    __src = (void *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
    if ((__dest != __src) &&
       (__n = *(int *)(iVar1 + 0xc) * 4 + *(int *)(iVar1 + 8) * -4, 0 < (int)__n)) {
      memcpy(__dest,__src,__n);
    }
  }
  return param_1;
}
