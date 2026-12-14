// 功能：实现 post：设置、写入或发送数据；调用 XOSAL::Semaphore::post、sem_post、__errno_location、LogPrint，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：post
// 地址：0x16384
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Semaphore::post() */

void __thiscall XOSAL::Semaphore::post(Semaphore *this)

{
  int iVar1;
  int *piVar2;

  iVar1 = sem_post(*(sem_t **)this);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","post",0x6f,
             "sem_post failed errno=%d\n",*piVar2);
    return;
  }
  return;
}
