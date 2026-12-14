// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 ClientRecordRt::start、pthread_mutex_lock、audioPrint、pthread_mutex_unlock、RemoteCall::callFuncId，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x22804
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::start() */

int __thiscall ClientRecordRt::start(ClientRecordRt *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined8 uVar2;

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0xd8) != 1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","start",0x1e9,
               "state is not IDLE\n");
    pthread_mutex_unlock(__mutex);
    return -0x270e;
  }
  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 0xe0),6,true);
  if (iVar1 == 0) {
    this[0xe4] = (ClientRecordRt)0x0;
    *(undefined4 *)(this + 0xd8) = 3;
    uVar2 = AudioGetSysTimeMs();
    *(undefined8 *)(this + 0x40) = uVar2;
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","start",0x1e4,"start failed\n");
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
