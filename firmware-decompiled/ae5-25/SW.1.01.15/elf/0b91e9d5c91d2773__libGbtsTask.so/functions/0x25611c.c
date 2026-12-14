// 功能：实现 sdc_fn_search_req_open：查询、读取或获取所需数据；调用 FUN_002557fc、__stack_chk_fail，操作全局量 DAT_0047f33a、DAT_0047f320，根据条件分支处理，读写参数对象字段。
// 名称：sdc_fn_search_req_open
// 地址：0x25611c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sdc_fn_search_req_open(int param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (*(short *)(param_1 + 2) == DAT_0047f33a) {
    DAT_0047f320 = *(undefined4 *)(param_1 + 8);
    DAT_0047f324 = *(undefined4 *)(param_1 + 0xc);
    DAT_0047f2ee = *(undefined2 *)(param_1 + 0x10);
    DAT_0047f2ec = 2;
    DAT_0047f300 = *(short *)(param_1 + 0x18) << 2;
    DAT_0047f2f0 = *(undefined4 *)(param_1 + 0x14);
    DAT_0047f33a = *(short *)(param_1 + 2);
    DAT_0047f31c._0_1_ = 8;
    _DAT_0047f310 = DAT_0047f300;
    iVar3 = FUN_002557fc(0);
    if (iVar3 == 0) {
      uVar2 = 0xe;
    }
    else {
      uVar2 = 0xffff;
    }
  }
  else {
    uVar2 = 0xffff;
    *param_2 = 0x180a;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
