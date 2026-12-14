// 功能：实现 SDC_Open_Search_Request：查询、读取或获取所需数据；调用 fsm_16bit_run、CsrBtBdAddrEq、Send_SDC_opensearch_Cfm、__stack_chk_fail，操作全局量 DAT_0047f333、DAT_0047f33c，根据条件分支处理，读写参数对象字段。
// 名称：SDC_Open_Search_Request
// 地址：0x255f40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Open_Search_Request(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f333 == '\0') {
    DAT_0047f33c = DAT_0047f33c + '\x01';
    uVar3 = fsm_16bit_run(&sdc_fsm,&DAT_0047f333,3,param_1,0);
    param_2 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = (uint)uVar3;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
    goto LAB_00255fba;
  }
  if (DAT_0047f333 == '\x02') {
    uVar3 = CsrBtBdAddrEq(&DAT_0047f320,param_1 + 8);
    param_2 = (int)((ulonglong)uVar3 >> 0x20);
    if ((int)uVar3 == 0) goto LAB_00255f62;
    uVar2 = (uint)*(ushort *)(param_1 + 2);
    if (DAT_0047f33a == uVar2) {
      DAT_0047f33c = DAT_0047f33c + '\x01';
      param_2 = iVar1;
      if (iVar1 != __stack_chk_guard) goto LAB_00255fba;
      goto LAB_000e5f5c;
    }
  }
  else {
LAB_00255f62:
    uVar2 = (uint)*(ushort *)(param_1 + 2);
  }
  if (iVar1 == __stack_chk_guard) {
LAB_000e5f5c:
    Send_SDC_opensearch_Cfm();
    return;
  }
LAB_00255fba:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2,param_2);
}
