// 功能：实现 xmlReallocLoc：处理相关业务逻辑；调用 xmlMallocLoc、xmlInitMemory、xmlMallocBreakpoint、xmlMutexLock、xmlMutexUnlock，使用字符串 "%p : Realloced(%ld -> %ld) Ok "，并访问全局量 DAT_000d7024，根据条件分支处理。
// 名称：xmlReallocLoc
// 地址：0x49804
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlReallocLoc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)xmlMallocLoc(param_2,param_3,param_4);
    return puVar2;
  }
  if (DAT_000d7024 == 0) {
    xmlInitMemory();
  }
  iVar5 = *(int *)(param_1 + -0x10);
  if (DAT_000d700c == iVar5) {
    xmlMallocBreakpoint();
  }
  if (*(int *)(param_1 + -0x18) == 0x5aa5) {
    *(undefined4 *)(param_1 + -0x18) = 0xffffa55a;
    xmlMutexLock(DAT_000d7014);
    DAT_000d7018 = DAT_000d7018 - *(int *)(param_1 + -0xc);
    DAT_000d701c = DAT_000d701c + -1;
    xmlMutexUnlock(DAT_000d7014);
    puVar3 = realloc((void *)(param_1 + -0x18),param_2 + 0x18);
    puVar2 = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      if (DAT_000d7010 == param_1) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar4 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar4)(*puVar2,"%p : Realloced(%ld -> %ld) Ok\n",DAT_000d7010,puVar3[3],param_2);
        xmlMallocBreakpoint();
      }
      puVar3[3] = param_2;
      puVar3[4] = param_3;
      puVar2 = puVar3 + 6;
      *puVar3 = 0x5aa5;
      puVar3[2] = iVar5;
      uVar1 = DAT_000d7014;
      puVar3[1] = 2;
      puVar3[5] = param_4;
      xmlMutexLock(uVar1);
      DAT_000d701c = DAT_000d701c + 1;
      DAT_000d7018 = param_2 + DAT_000d7018;
      if (DAT_000d7020 < DAT_000d7018) {
        DAT_000d7020 = DAT_000d7018;
      }
      xmlMutexUnlock(DAT_000d7014);
    }
  }
  else {
    FUN_00049424((void *)(param_1 + -0x18));
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}
