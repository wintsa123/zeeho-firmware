// 功能：实现 PE_PreparePEOpenReady：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall、__android_log_print、GL_TaskSleep，使用字符串 "FilePlayerIPC"，根据条件分支处理，包含循环遍历。
// 名称：PE_PreparePEOpenReady
// 地址：0x181e8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int PE_PreparePEOpenReady(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c;

  bVar4 = param_2 != -1;
  local_44 = 0x100c;
  iVar1 = 10;
  local_2c = 10;
  if (bVar4) {
    iVar3 = param_2 >> 0x1f;
    iVar1 = (int)((ulonglong)((longlong)param_2 * 0x66666667) >> 0x20);
  }
  else {
    iVar3 = 0;
  }
  local_3c = 0;
  iVar2 = 0;
  if (bVar4) {
    iVar3 = (iVar1 >> 2) - iVar3;
  }
  local_30 = param_1;
  do {
    iVar2 = iVar2 + 1;
    iVar1 = IPC_FunctionCall(1,&local_44,0x1c);
    if (iVar1 < 0) {
      return -0x38;
    }
    if (local_40 == 0) {
      return 0;
    }
    if (bVar4) {
      if (iVar3 == 0) {
        __android_log_print(3,"FilePlayerIPC","PE_WaitPEIdleStop: TimeOut [%d]ms\n",param_2);
        return local_40;
      }
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return local_40;
      }
    }
    else if ((0x32 < iVar2) &&
            (((uint)(iVar2 * -0x33333333) >> 1 | iVar2 * -0x80000000) < 0x1999999a)) {
      __android_log_print(3,"FilePlayerIPC",
                          "Warning: [PE_WaitPEIdleStop] Wait Over [%d]ms, Plz Check logical Err\n",
                          iVar2 * 10);
    }
    GL_TaskSleep(10);
  } while( true );
}
