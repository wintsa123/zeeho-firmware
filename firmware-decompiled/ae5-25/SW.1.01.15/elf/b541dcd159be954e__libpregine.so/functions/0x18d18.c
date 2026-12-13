// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// 名称：PE_FILE_OpenFile
// 地址：0x18d18
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_OpenFile(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  undefined4 *__ptr;
  int iVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_2);
  __ptr = malloc(sVar1 + 0x19);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffc8;
  }
  else {
    __ptr[5] = sVar1;
    *__ptr = 0x3009;
    memcpy(__ptr + 6,param_2,sVar1 + 1);
    __ptr[2] = param_1;
    iVar2 = IPC_FunctionCall_timeout(1,__ptr,sVar1 + 0x19,0);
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
