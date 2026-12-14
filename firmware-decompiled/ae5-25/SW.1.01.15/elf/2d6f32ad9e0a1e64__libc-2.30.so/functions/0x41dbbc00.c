// 功能：内部函数：作为内部辅助例程执行数据处理；调用 wcslen、_IO_wsetb，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbbc00
// 地址：0x41dbbc00
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbbc00(int param_1,wchar_t *param_2,int param_3,int param_4)

{
  size_t sVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  int iVar4;

  iVar4 = param_4;
  if (param_3 == 0) {
    sVar1 = wcslen(param_2);
    pwVar3 = param_2 + sVar1;
  }
  else {
    pwVar3 = param_2 + param_3;
    if (pwVar3 <= param_2) {
      pwVar3 = (wchar_t *)((~(uint)param_2 & 0xfffffffc) + (int)param_2);
    }
  }
  _IO_wsetb(param_1,param_2,pwVar3,0,iVar4);
  puVar2 = *(undefined4 **)(param_1 + 0x5c);
  puVar2[2] = param_2;
  puVar2[3] = param_2;
  *puVar2 = param_2;
  if (param_4 == 0) {
    puVar2[4] = param_2;
    puVar2[5] = param_2;
    puVar2[1] = pwVar3;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    return;
  }
  puVar2[4] = param_4;
  puVar2[5] = pwVar3;
  puVar2[1] = param_4;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}
