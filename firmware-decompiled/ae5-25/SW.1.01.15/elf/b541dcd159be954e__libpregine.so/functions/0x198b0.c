// 功能：实现 PE_FILE_SetTsDescCtrl：设置、写入或发送数据；调用 __android_log_print、calloc、memory、memcpy、IPC_FunctionCall，使用字符串 "FilePlayerIPC"，根据条件分支处理，读写参数对象字段。
// 名称：PE_FILE_SetTsDescCtrl
// 地址：0x198b0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_SetTsDescCtrl(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint __nmemb;
  size_t __n;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 local_20;
  int iStack_1c;
  void *local_18;
  undefined4 uStack_14;

  iStack_1c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0x3036;
  local_2c = 0;
  local_20 = 0x20;
  uStack_28 = param_1;
  local_18 = pvStack_24;
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    iStack_1c = 0;
  }
  else {
    __n = param_2[2];
    if (__n == 0) {
      __android_log_print(6,"FilePlayerIPC","Error: %s with 0 key size!!!\n","PE_FILE_SetTsDescCtrl"
                         );
      return 0xffffffe8;
    }
    __nmemb = __n + 0x1f & 0xffffffe0;
    iStack_1c = *param_2;
    local_18 = calloc(__nmemb,1);
    if (local_18 == (void *)0x0) {
      __android_log_print(6,"FilePlayerIPC","Error: %s allocate memory(%d) failed!!!\n",
                          "PE_FILE_SetTsDescCtrl",__nmemb);
      return 0xfffffff4;
    }
    memcpy(local_18,(void *)param_2[1],__n);
  }
  iVar1 = IPC_FunctionCall(1,&local_30,0x20);
  if (iVar1 < 0) {
    local_2c = 0xffffffc8;
  }
  if (local_18 != (void *)0x0) {
    free(local_18);
  }
  return local_2c;
}
