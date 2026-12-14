// 功能：实现 CsrCharStringSerLen：处理相关业务逻辑；调用 strlen、__stack_chk_fail，根据条件分支处理。
// 名称：CsrCharStringSerLen
// 地址：0x2b717c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCharStringSerLen(char *param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    iVar3 = 1;
  }
  else {
    sVar2 = strlen(param_1);
    iVar3 = sVar2 + 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
