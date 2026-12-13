// 功能：功能未能确认；可见对 regcache_get_val、software_udf 的调用。
// 名称：regcache_set_val
// 地址：0xc058ec5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_set_val(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = param_4;
  iVar1 = regcache_get_val();
  if (iVar1 == param_4) {
    return 1;
  }
  pcVar3 = *(code **)(param_1 + 0x3c);
  if (pcVar3 == (code *)0x0) {
    iVar2 = *(int *)(param_1 + 0xf0);
    if (iVar2 == 2) {
      *(short *)(param_2 + param_3 * 2) = (short)param_4;
      return 0;
    }
    if (iVar2 == 4) {
      *(int *)(param_2 + param_3 * 4) = param_4;
      return 0;
    }
    if (iVar2 != 1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)software_udf(2,0xc058ec9a);
      (*pcVar3)();
    }
    *(char *)(param_2 + param_3) = (char)param_4;
  }
  else {
    (*pcVar3)(*(int *)(param_1 + 0xf0) * param_3 + param_2,param_4,0,pcVar3,iVar2);
  }
  return 0;
}
