// 功能：ClientSink：读取 OutPutSamples。
// 名称：getOutPutSamples
// 地址：0x24470
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::getOutPutSamples(unsigned long long*, long long*) */

int __thiscall ClientSink::getOutPutSamples(ClientSink *this,ulonglong *param_1,longlong *param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  uchar *local_20;
  uchar *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (uchar *)0x0;
  if (param_1 == (ulonglong *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","getOutPutSamples"
               ,0x21c,"samples is null\n");
  }
  else {
    __mutex = *(pthread_mutex_t **)(this + 0x40);
    pthread_mutex_lock(__mutex);
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 8),&local_20,4,&local_1c,0x18);
    if (iVar1 == 0) {
      local_20[0] = '\x11';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_1c[0] = '\0';
      local_1c[1] = '\0';
      local_1c[2] = '\0';
      local_1c[3] = '\0';
      *(undefined4 *)(local_1c + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(local_1c + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
      ;
      *(undefined4 *)(local_1c + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1c[0x10] = '\0';
      local_1c[0x11] = '\0';
      local_1c[0x12] = '\0';
      local_1c[0x13] = '\0';
      *(undefined4 *)(local_1c + 0x14) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 8),local_20,4,local_1c,0x18,true);
      if (iVar1 == 0) {
        uVar2 = *(undefined4 *)(local_1c + 0xc);
        *(undefined4 *)param_1 = *(undefined4 *)(local_1c + 8);
        *(undefined4 *)((int)param_1 + 4) = uVar2;
        if (param_2 != (longlong *)0x0) {
          uVar2 = *(undefined4 *)(local_1c + 0x14);
          *(undefined4 *)param_2 = *(undefined4 *)(local_1c + 0x10);
          *(undefined4 *)((int)param_2 + 4) = uVar2;
        }
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp",
                   "getOutPutSamples",0x233,"call to server failed\n");
      }
      RemoteCall::rcfree(*(RemoteCall **)(this + 8),local_20,local_1c);
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp",
                 "getOutPutSamples",0x222,"alloc mem failed\n");
      iVar1 = -0x7c6;
    }
    pthread_mutex_unlock(__mutex);
  }
  return iVar1;
}
