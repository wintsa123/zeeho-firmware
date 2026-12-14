// 功能：实现 disconnect：清理、释放相关资源或注销对象；调用 XOSAL::Connection::disconnect、LogPrint、exit、shutdown、close，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：disconnect
// 地址：0x147f4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Connection::disconnect() */

undefined4 __thiscall XOSAL::Connection::disconnect(Connection *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  Semaphore *this_00;
  Condition *this_01;
  Mutex *this_02;

  piVar4 = *(int **)(this + 8);
  if (piVar4 == (int *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","disconnect",0x20e,
             "pSocket is null\n");
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *piVar4;
    if (iVar1 < 0) {
      LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Connection.cpp","disconnect",0x213,
               "0 <= pSocket->mSocket\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    iVar3 = *(int *)(this + 0xc);
    piVar4[7] = 1;
    if (iVar3 != 0) {
      (**(code **)(*(int *)piVar4[4] + 8))();
      iVar1 = *piVar4;
    }
    shutdown(iVar1,2);
    iVar1 = close(*piVar4);
    if (iVar1 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","disconnect",0x220,
               "close failed\n");
    }
    if (*(int *)(this + 0xc) != 0) {
      Condition::signal((Condition *)piVar4[3]);
      Semaphore::signal((Semaphore *)piVar4[1]);
      Thread::requestExitAndWait((Thread *)piVar4[4]);
      this_00 = (Semaphore *)piVar4[1];
      if (this_00 != (Semaphore *)0x0) {
        Semaphore::~Semaphore(this_00);
        operator_delete(this_00,4);
      }
      this_01 = (Condition *)piVar4[3];
      if (this_01 != (Condition *)0x0) {
        Condition::~Condition(this_01);
        operator_delete(this_01,4);
      }
      this_02 = (Mutex *)piVar4[2];
      if (this_02 != (Mutex *)0x0) {
        Mutex::~Mutex(this_02);
        operator_delete(this_02,4);
      }
      if ((int *)piVar4[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[4] + 4))();
      }
    }
    free(*(void **)(this + 8));
    uVar2 = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  return uVar2;
}
