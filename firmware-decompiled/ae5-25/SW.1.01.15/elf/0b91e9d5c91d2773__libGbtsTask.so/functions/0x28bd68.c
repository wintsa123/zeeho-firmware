// 功能：实现 CsrBtUtilSdpCombineMemoryAndFree：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、memcpy、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdpCombineMemoryAndFree
// 地址：0x28bd68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpCombineMemoryAndFree
               (undefined4 *param_1,size_t param_2,undefined4 *param_3,size_t param_4,int *param_5,
               undefined2 *param_6)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  void *__src;
  void *__src_00;

  iVar1 = __stack_chk_guard;
  __src_00 = (void *)*param_1;
  __src = (void *)*param_3;
  if (param_2 + param_4 == 0) {
    *param_6 = 0;
    *param_5 = 0;
    uVar2 = 0;
  }
  else {
    *param_6 = (short)(param_2 + param_4);
    __dest = (void *)CsrPmemAlloc();
    *param_5 = (int)__dest;
    if (param_2 != 0) {
      memcpy(__dest,__src_00,param_2);
    }
    if (param_4 != 0) {
      memcpy((void *)(*param_5 + param_2),__src,param_4);
    }
    CsrPmemFree(*param_1);
    CsrPmemFree(*param_3);
    uVar2 = 1;
    *param_1 = 0;
    *param_3 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
