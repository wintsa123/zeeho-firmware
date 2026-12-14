// 功能：实现 PE_FILE_OpenMetaDataFile：初始化、分配或创建对象并建立所需关联；调用 strlen、calloc、__android_log_print、memcpy、IPC_FunctionCall，使用字符串 "FilePlayerIPC"，根据条件分支处理，返回处理结果。
// 名称：PE_FILE_OpenMetaDataFile
// 地址：0x19280
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_OpenMetaDataFile(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  undefined4 *__ptr;
  int iVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_2);
  __ptr = calloc(sVar1 + 0x19,1);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xfffffff4;
    __android_log_print(6,"FilePlayerIPC","Error: %s allocate memory failed!!!\n",
                        "PE_FILE_OpenMetaDataFile");
  }
  else {
    __ptr[5] = sVar1;
    *__ptr = 0x3020;
    __ptr[2] = param_1;
    memcpy(__ptr + 6,param_2,sVar1 + 1);
    iVar2 = IPC_FunctionCall(1,__ptr,sVar1 + 0x19);
    if (iVar2 < 0) {
      uVar3 = 0xffffffc8;
    }
    else {
      uVar3 = __ptr[1];
    }
    free(__ptr);
  }
  return uVar3;
}
