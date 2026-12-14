// 功能：内部函数：设置、写入或发送数据；调用 FUN_41ad6a76、QListData::detach、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41add1a2
// 地址：0x41add1a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41add1a2(int *param_1,int *param_2)

{
  int iVar1;
  void *__dest;
  void *__src;
  size_t __n;

  *param_1 = *param_2;
  iVar1 = FUN_41ad6a76();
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
