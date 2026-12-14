// 功能：实现 notify：处理相关业务逻辑；调用 XOSAL::Listener::notify、LogPrint、SystemTime::getUs、Mutex::lock、send，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：notify
// 地址：0x15aa8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::notify(void*, unsigned int, void*, int) */

ssize_t __thiscall
XOSAL::Listener::notify(Listener *this,void *param_1,uint param_2,void *param_3,int param_4)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined8 uStack_20;
  int local_18;
  undefined4 uStack_14;

  if (*(int *)(this + 8) == 0) {
    sVar1 = -1;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",799,"skt is null\n"
            );
  }
  else if (param_1 == (void *)0x0) {
    sVar1 = -2;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x324,
             "opaque is null\n");
  }
  else if (param_4 < 0x100) {
    uStack_20._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_20._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_24 = 0;
    local_2c = 2;
    local_18 = 0;
    local_30 = 0x112233;
    local_28 = param_2;
    uStack_14 = (undefined4)uStack_20;
    uStack_20 = SystemTime::getUs();
    local_18 = param_4;
    Mutex::lock(*(Mutex **)((int)param_1 + 0x84));
    sVar1 = send(*(int *)param_1,&local_30,0x20,0);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      sVar1 = -3;
      pcVar3 = strerror(*piVar2);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x337,
               "send error: %s\n",pcVar3);
      Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
    }
    else {
      sVar1 = send(*(int *)param_1,param_3,param_4,0);
      if (sVar1 < 0) {
        piVar2 = __errno_location();
        sVar1 = -3;
        pcVar3 = strerror(*piVar2);
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x33e,
                 "send data error: %s\n",pcVar3);
        Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
      }
      else {
        Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
      }
    }
  }
  else {
    sVar1 = -2;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x329,
             "notify data too large(%d), max is %d\n",param_4,0x100);
  }
  return sVar1;
}
