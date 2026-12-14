// 功能：实现 __cxa_end_catch：处理相关业务逻辑；调用 __cxa_get_globals_fast、_Unwind_DeleteException、std::terminate，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_end_catch
// 地址：0x235edc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __cxa_end_catch(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  undefined8 uVar4;

  uVar4 = __cxa_get_globals_fast();
  piVar1 = (int *)uVar4;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    if (((((*(char *)(iVar2 + 0x20) != 'G') || (*(char *)(iVar2 + 0x21) != 'N')) ||
         (*(char *)(iVar2 + 0x22) != 'U')) ||
        ((*(char *)(iVar2 + 0x23) != 'C' || (*(char *)(iVar2 + 0x24) != 'C')))) ||
       ((*(char *)(iVar2 + 0x25) != '+' ||
        ((*(char *)(iVar2 + 0x26) != '+' || (1 < *(byte *)(iVar2 + 0x27))))))) {
      *piVar1 = 0;
code_r0x00235ef2:
      _Unwind_DeleteException(iVar2 + 0x20,(int)((ulonglong)uVar4 >> 0x20),piVar1,in_r3);
      return;
    }
    iVar3 = *(int *)(iVar2 + 0x14);
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 0) {
        *piVar1 = *(int *)(iVar2 + 0x10);
      }
    }
    else {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        *piVar1 = *(int *)(iVar2 + 0x10);
        goto code_r0x00235ef2;
      }
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    *(int *)(iVar2 + 0x14) = iVar3;
  }
  return;
}
