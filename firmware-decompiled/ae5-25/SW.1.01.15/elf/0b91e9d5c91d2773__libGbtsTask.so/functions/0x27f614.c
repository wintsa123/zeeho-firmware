// 功能：实现 rfc_mux_new：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、rfc_precalc_fcs_values、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_mux_new
// 地址：0x27f614
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_mux_new(int *param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4,char param_5
                )

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(100,param_2,&__DT_PLTGOT);
  puVar2 = memset(__s,0,100);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    *(short *)(puVar2 + 1) = (short)param_2;
    *(undefined1 *)((int)puVar2 + 6) = 0;
    uVar3 = param_3[1];
    puVar2[0xf] = *param_3;
    puVar2[0x10] = uVar3;
    *(undefined2 *)(puVar2 + 0x11) = 0;
    *(undefined2 *)(puVar2 + 0x12) = param_4;
    *(undefined2 *)(puVar2 + 0x15) = 1000;
    if (param_5 == '\0') {
      *(ushort *)(puVar2 + 0xd) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(puVar2 + 0xd) << 0x12) >> 0x10) >> 2);
    }
    else {
      *(ushort *)(puVar2 + 0xd) = *(ushort *)(puVar2 + 0xd) | 0xc080;
    }
    rfc_precalc_fcs_values(puVar2);
    iVar4 = *param_1;
    uVar3 = 1;
    *puVar2 = *(undefined4 *)(iVar4 + 4);
    *(undefined4 **)(iVar4 + 4) = puVar2;
    param_1[1] = (int)puVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
