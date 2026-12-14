// 功能：实现 rtw_buf_update：设置、写入或发送数据；调用 _rtw_malloc、memcpy、kfree，根据条件分支处理，读写参数对象字段。
// 名称：rtw_buf_update
// 地址：0x67f60
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_buf_update(int *param_1,int *param_2,void *param_3,void *param_4)

{
  int iVar1;
  void *__dest;
  int iVar2;

  if (param_2 == (int *)0x0 || param_1 == (int *)0x0) {
    return;
  }
  if (param_4 == (void *)0x0 || param_3 == (void *)0x0) {
    param_4 = (void *)0x0;
    __dest = param_4;
  }
  else {
    __dest = (void *)_rtw_malloc(param_4);
    if (__dest == (void *)0x0) {
      param_4 = (void *)0x0;
    }
    else {
      memcpy(__dest,param_3,(size_t)param_4);
    }
  }
  iVar1 = *param_1;
  iVar2 = *param_2;
  *param_1 = (int)__dest;
  *param_2 = (int)param_4;
  if (iVar1 != 0 && iVar2 != 0) {
    kfree();
  }
  return;
}
