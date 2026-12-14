// 功能：实现 xmlMallocAtomicLoc：初始化、分配或创建对象并建立所需关联；调用 xmlInitMemory、__xmlGenericError、__xmlGenericErrorContext、malloc、xmlMutexLock，使用字符串 "xmlMallocAtomicLoc : Unsigned overflow preven…"，并访问全局量 DAT_000f70e0，根据条件分支处理。
// 名称：xmlMallocAtomicLoc
// 地址：0x528b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlMallocAtomicLoc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;

  if (DAT_000f70e0 == 0) {
    xmlInitMemory();
  }
  if (0xffffffe7 < param_1) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"xmlMallocAtomicLoc : Unsigned overflow prevented\n");
    return (undefined4 *)0x0;
  }
  puVar1 = malloc(param_1 + 0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"xmlMallocAtomicLoc : Out of free space\n");
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[3] = param_1;
    puVar1[4] = param_2;
    puVar1[5] = param_3;
    *puVar1 = 0x5aa5;
    puVar1[1] = 4;
    xmlMutexLock(DAT_000f70d0);
    DAT_000f70d4 = DAT_000f70d4 + param_1;
    DAT_000f70e4 = DAT_000f70e4 + 1;
    if (DAT_000f70dc < DAT_000f70d4) {
      DAT_000f70dc = DAT_000f70d4;
    }
    DAT_000f70d8 = DAT_000f70d8 + 1;
    puVar1[2] = DAT_000f70e4;
    xmlMutexUnlock(DAT_000f70d0);
    if (puVar1[2] == DAT_000f70c8) {
      xmlMallocBreakpoint();
    }
    puVar1 = puVar1 + 6;
    if (DAT_000f70cc == puVar1) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar2,"%p : Malloc(%lu) Ok\n",DAT_000f70cc,param_1);
      xmlMallocBreakpoint();
      return puVar1;
    }
  }
  return puVar1;
}
