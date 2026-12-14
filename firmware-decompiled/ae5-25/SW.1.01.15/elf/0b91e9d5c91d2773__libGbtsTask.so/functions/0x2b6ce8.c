// 功能：实现 CsrCharStringDes：处理相关业务逻辑；调用 CsrStrDup、strlen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrCharStringDes
// 地址：0x2b6ce8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCharStringDes(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  __s = (char *)CsrStrDup(*param_3 + param_2);
  *param_1 = __s;
  sVar2 = strlen(__s);
  bVar3 = iVar1 != __stack_chk_guard;
  *param_3 = sVar2 + *param_3 + 1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
