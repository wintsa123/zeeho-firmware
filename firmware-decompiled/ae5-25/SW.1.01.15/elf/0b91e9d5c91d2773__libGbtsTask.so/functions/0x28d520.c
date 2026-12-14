// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtUtilBllGetDataPointerEx、CsrPmemAlloc、memcpy、CsrBtUtilSdrGetNofAttributes、CsrBtUtilBllGetEntryPtrFromIndexEx，根据条件分支处理。
// 名称：FUN_0028d520
// 地址：0x28d520
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0028d520(undefined4 param_1,undefined4 param_2,short *param_3)

{
  short *__src;
  void *__dest;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ushort uVar4;
  uint __n;
  uint uVar5;
  undefined1 auStack_34 [2];
  short local_32;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  __src = (short *)CsrBtUtilBllGetDataPointerEx(param_1,param_2,auStack_34);
  uVar2 = 0;
  if (__src != (short *)0x0) {
    local_32 = *param_3;
    local_30 = 0;
    __n = (uint)(ushort)(*__src + 2);
    uVar4 = local_32 + 2;
    uVar5 = uVar4 + __n & 0xffff;
    __dest = (void *)CsrPmemAlloc(uVar5);
    memcpy(__dest,__src,__n);
    memcpy((void *)((int)__dest + __n),param_3,(uint)uVar4);
    iVar1 = CsrBtUtilSdrGetNofAttributes(param_1,param_2,&local_30);
    if (iVar1 == 1) {
      local_32 = (short)local_30 + 1;
      *(short *)((int)__dest + 0x12) = local_32;
      puVar3 = (undefined4 *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        CsrPmemFree(__dest);
        uVar2 = 0;
      }
      else {
        CsrPmemFree(*puVar3);
        *puVar3 = __dest;
        CsrBtUtilSdrInsertSdrLength(param_1,param_2,uVar5);
        uVar2 = 1;
      }
    }
    else {
      CsrPmemFree(__dest);
      uVar2 = 0;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
