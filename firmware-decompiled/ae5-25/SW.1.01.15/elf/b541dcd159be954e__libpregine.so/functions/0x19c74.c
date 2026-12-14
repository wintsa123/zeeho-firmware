// 功能：实现 PE_FILE_OpenTtxChan：初始化、分配或创建对象并建立所需关联；调用 malloc、__android_log_print、free、IPC_FunctionCall，使用字符串 "FilePlayerIPC"，根据条件分支处理，读写参数对象字段。
// 名称：PE_FILE_OpenTtxChan
// 地址：0x19c74
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_FILE_OpenTtxChan(undefined4 param_1,undefined2 param_2,undefined4 *param_3,int *param_4)

{
  void *__ptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined2 local_24;
  void *local_20;
  int iStack_1c;

  local_38 = 0x3045;
  local_28 = 0x20;
  local_30 = param_1;
  __ptr = malloc(4);
  if (__ptr == (void *)0x0) {
    uVar2 = 0xfffffff4;
    __android_log_print(6,"FilePlayerIPC","Error: %s allocate memory failed!!!\n",
                        "PE_FILE_OpenTtxChan");
  }
  else {
    iStack_1c = *param_4;
    local_24 = param_2;
    local_20 = __ptr;
    if (iStack_1c == 0) {
      free(__ptr);
      uVar2 = 0xffffffe8;
    }
    else {
      iVar1 = IPC_FunctionCall(1,&local_38,0x20);
      *param_3 = local_20;
      if (iVar1 < 0) {
        uVar2 = 0xffffffc8;
      }
      else {
        uVar2 = local_34;
      }
      free(__ptr);
    }
  }
  return uVar2;
}
