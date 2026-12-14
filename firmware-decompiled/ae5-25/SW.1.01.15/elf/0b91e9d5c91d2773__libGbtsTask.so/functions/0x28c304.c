// 功能：实现 CsrBtUtilSdpUintData：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdpUintData
// 地址：0x28c304
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpUintData(char *param_1,int param_2,undefined4 *param_3,ushort *param_4)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;

  iVar2 = __stack_chk_guard;
  bVar3 = param_2 == 0;
  bVar4 = param_1 == (char *)0x0;
  if (bVar3 || bVar4) {
    param_1 = (char *)0x0;
  }
  *param_3 = 0;
  if (bVar3 || bVar4) {
    *param_4 = (ushort)(!bVar3 && !bVar4);
  }
  else {
    *param_4 = 1;
    cVar1 = *param_1;
    if (cVar1 == '\b') {
      *param_3 = 1;
      param_1 = (char *)0x1;
    }
    else if (cVar1 == '\t') {
      param_1 = (char *)0x1;
      *param_3 = 2;
    }
    else if (cVar1 == '\n') {
      param_1 = (char *)0x1;
      *param_3 = 4;
    }
    else if (cVar1 == '\v') {
      param_1 = (char *)0x1;
      *param_3 = 8;
    }
    else if (cVar1 == '\f') {
      param_1 = (char *)0x1;
      *param_3 = 0x10;
    }
    else {
      param_1 = (char *)0x0;
      *param_4 = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
