// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 str_to_int、FUN_0001e62c、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "goc_app"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002f070
// 地址：0x2f070
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002f070(int param_1)

{
  size_t __n;
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar3 = str_to_int(param_1,2);
  iVar4 = FUN_0001e62c();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,"goc_app","%s,len = %d\n","hidd_command_sendkey",iVar3);
  }
  __n = iVar3 / 2;
  pvVar5 = (void *)CsrPmemAlloc(__n);
  pvVar5 = memset(pvVar5,0,__n);
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      iVar6 = iVar4 + 2;
      uVar2 = str_to_int(param_1 + iVar6,2);
      *(undefined1 *)((int)pvVar5 + (iVar4 >> 1)) = uVar2;
      iVar4 = iVar6;
    } while (iVar6 < iVar3);
  }
  hidd_sendkey(pvVar5,__n);
  *(undefined1 *)((int)pvVar5 + 2) = 0;
  hidd_sendkey(pvVar5,__n);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(pvVar5);
  return;
}
