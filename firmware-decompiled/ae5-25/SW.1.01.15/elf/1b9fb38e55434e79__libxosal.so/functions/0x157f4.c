// 功能：实现 response：处理相关业务逻辑；调用 XOSAL::Listener::response、LogPrint、SystemTime::getUs、Mutex::lock、send，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：response
// 地址：0x157f4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::response(void*, unsigned char*, int) */

int __thiscall XOSAL::Listener::response(Listener *this,void *param_1,uchar *param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined8 uStack_28;
  int local_20;
  undefined4 uStack_1c;

  if (*(int *)(this + 8) == 0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","response",0x2cf,
             "skt is null\n");
    iVar2 = -1;
  }
  else if (param_1 == (void *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","response",0x2d4,
             "opaque is null\n");
    iVar2 = -2;
  }
  else {
    uStack_28._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2c = 0;
    local_38 = 0x112233;
    local_20 = 0;
    local_34 = 1;
    uStack_30 = 0;
    uStack_1c = (undefined4)uStack_28;
    uStack_28 = SystemTime::getUs();
    local_20 = param_3;
    Mutex::lock(*(Mutex **)((int)param_1 + 0x84));
    sVar1 = send(*(int *)param_1,&local_38,0x20,0);
    if (sVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","response",0x2e2,
               "send header error: %s\n",pcVar4);
      Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
      iVar2 = -3;
    }
    else {
      sVar1 = send(*(int *)param_1,param_2,param_3,0);
      if (sVar1 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","response",0x2e9,
                 "send data error: %s\n",pcVar4);
        Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
        iVar2 = -3;
      }
      else {
        Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
        iVar2 = sVar1 + 0x20;
      }
    }
  }
  return iVar2;
}
