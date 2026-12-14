// 功能：实现 __stpcpy_chk：处理相关业务逻辑；调用 strlen、__chk_fail、memcpy，根据条件分支处理，返回处理结果。
// 名称：__stpcpy_chk
// 地址：0x41e11394
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __stpcpy_chk(void *param_1,char *param_2,uint param_3)

{
  size_t sVar1;
  void *pvVar2;

  sVar1 = strlen(param_2);
  if (param_3 <= sVar1) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  pvVar2 = memcpy(param_1,param_2,sVar1 + 1);
  return (int)pvVar2 + sVar1;
}
