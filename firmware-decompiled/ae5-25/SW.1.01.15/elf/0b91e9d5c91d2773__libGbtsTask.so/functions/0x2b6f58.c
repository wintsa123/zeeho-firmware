// 功能：按字段序列化 CsrCharStringL 消息。
// 名称：CsrCharStringLSer
// 地址：0x2b6f58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCharStringLSer(int param_1,int param_2,int *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  if (param_4 == (char *)0x0) {
    CsrUint8Ser(param_1,param_3,0);
    return;
  }
  sVar2 = strlen(param_4);
  CsrStrLCpy(*param_3 + param_1,param_4,param_2 - *param_3);
  bVar3 = iVar1 != __stack_chk_guard;
  *param_3 = sVar2 + *param_3 + 1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
