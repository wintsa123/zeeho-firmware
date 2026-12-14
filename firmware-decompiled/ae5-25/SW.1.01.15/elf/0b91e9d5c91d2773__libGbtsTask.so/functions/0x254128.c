// 功能：实现 hcievt_rdpdu_struct：处理相关业务逻辑；调用 num_octets_for_struct、CsrPmemAlloc、memset、rdpdu_struct、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：hcievt_rdpdu_struct
// 地址：0x254128
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hcievt_rdpdu_struct(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  void *pvVar5;

  iVar2 = __stack_chk_guard;
  cVar3 = num_octets_for_struct(param_3);
  cVar1 = param_2[1];
  if (*param_2 == '>') {
    cVar3 = cVar3 + '\x01';
  }
  if (cVar1 == cVar3) {
    bVar4 = sizeof_struct(param_3);
    pvVar5 = (void *)CsrPmemAlloc((uint)bVar4);
    pvVar5 = memset(pvVar5,0,(uint)bVar4);
    *(void **)(param_2 + 4) = pvVar5;
    rdpdu_struct(param_1,param_3);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar1 == cVar3);
  }
  return;
}
