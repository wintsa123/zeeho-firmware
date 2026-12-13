// 功能：功能未能确认；可见对 pthread_join、sqlite3_free 的调用。
// 名称：FUN_000256e4
// 地址：0x256e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_000256e4(pthread_t *param_1,void **param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == (pthread_t *)0x0) {
    return (bool)7;
  }
  if (param_1[1] == 0) {
    iVar1 = pthread_join(*param_1,param_2);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
    *param_2 = (void *)param_1[2];
  }
  sqlite3_free(param_1);
  return bVar2;
}
