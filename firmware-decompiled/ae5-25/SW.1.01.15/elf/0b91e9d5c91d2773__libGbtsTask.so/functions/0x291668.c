// 功能：实现 CsrStrLCat：处理相关业务逻辑；调用 strlen、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrStrLCat
// 地址：0x291668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrStrLCat(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  uint __n;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0 || (param_2 == (char *)0x0 || param_3 == 0)) {
    iVar4 = 0;
  }
  else {
    sVar2 = strlen(param_2);
    sVar3 = strlen(param_1);
    if (sVar3 + 1 < param_3) {
      __n = (param_3 - 1) - sVar3;
      if (sVar2 <= __n) {
        __n = sVar2;
      }
      if (__n != 0) {
        memcpy(param_1 + sVar3,param_2,__n);
      }
      (param_1 + sVar3)[__n] = '\0';
    }
    iVar4 = sVar3 + sVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
