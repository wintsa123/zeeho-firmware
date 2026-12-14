// 功能：实现 xmlReallocLoc：处理相关业务逻辑；调用 xmlMallocLoc、xmlInitMemory、xmlMallocBreakpoint、FUN_0005253c、xmlMutexLock，使用字符串 "%p : Realloced(%lu -> %lu) Ok "，并访问全局量 DAT_000f70e0，根据条件分支处理。
// 名称：xmlReallocLoc
// 地址：0x529b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlReallocLoc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  void *__ptr;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)xmlMallocLoc(param_2,param_3,param_4);
    return puVar2;
  }
  if (DAT_000f70e0 == 0) {
    xmlInitMemory();
  }
  __ptr = (void *)(param_1 + -0x18);
  iVar5 = *(int *)(param_1 + -0x10);
  if (DAT_000f70c8 == iVar5) {
    xmlMallocBreakpoint();
  }
  if (*(int *)(param_1 + -0x18) != 0x5aa5) {
    FUN_0005253c(__ptr);
    return (undefined4 *)0x0;
  }
  *(undefined4 *)(param_1 + -0x18) = 0xffffa55a;
  xmlMutexLock(DAT_000f70d0);
  DAT_000f70d4 = DAT_000f70d4 - *(int *)(param_1 + -0xc);
  DAT_000f70d8 = DAT_000f70d8 + -1;
  xmlMutexUnlock(DAT_000f70d0);
  puVar2 = realloc(__ptr,param_2 + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    free(__ptr);
    puVar3 = (undefined4 *)0x0;
  }
  else {
    if (DAT_000f70cc == param_1) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar3,"%p : Realloced(%lu -> %lu) Ok\n",DAT_000f70cc,puVar2[3],param_2);
      xmlMallocBreakpoint();
    }
    puVar2[3] = param_2;
    puVar2[4] = param_3;
    *puVar2 = 0x5aa5;
    puVar2[1] = 2;
    puVar2[2] = iVar5;
    uVar1 = DAT_000f70d0;
    puVar3 = puVar2 + 6;
    puVar2[5] = param_4;
    xmlMutexLock(uVar1);
    DAT_000f70d4 = param_2 + DAT_000f70d4;
    DAT_000f70d8 = DAT_000f70d8 + 1;
    if (DAT_000f70dc < DAT_000f70d4) {
      DAT_000f70dc = DAT_000f70d4;
    }
    xmlMutexUnlock(DAT_000f70d0);
  }
  return puVar3;
}
