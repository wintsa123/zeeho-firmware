// 功能：实现 PE_FILE_MP3_GetLyricInfo：查询、读取或获取所需数据；调用 memset、malloc、__android_log_print、IPC_FunctionCall、memcpy，使用字符串 "FilePlayerIPC"，根据条件分支处理，返回处理结果。
// 名称：PE_FILE_MP3_GetLyricInfo
// 地址：0x18ed0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_MP3_GetLyricInfo(undefined4 param_1,void *param_2)

{
  void *__src;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  void *pvStack_1c;

  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0;
  local_20 = 0;
  pvStack_1c = (void *)uStack_28;
  memset(param_2,0,0x3128);
  local_30 = 0x3010;
  local_20 = 0x18;
  uStack_28 = param_1;
  __src = malloc(0x3128);
  if (__src == (void *)0x0) {
    uVar2 = 0xfffffff4;
    __android_log_print(6,"FilePlayerIPC","Error: %s allocate memory failed!!!\n",
                        "PE_FILE_MP3_GetLyricInfo");
  }
  else {
    pvStack_1c = __src;
    iVar1 = IPC_FunctionCall(1,&local_30,0x18);
    if (iVar1 < 0) {
      uVar2 = 0xffffffc8;
    }
    else {
      memcpy(param_2,__src,0x3128);
      uVar2 = local_2c;
    }
    free(__src);
  }
  return uVar2;
}
