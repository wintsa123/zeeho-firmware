// 功能：功能未能确认；可见对 software_udf、kfree 的调用。
// 名称：rtnl_unregister_all
// 地址：0xc0635944
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_unregister_all(uint param_1)

{
  code *pcVar1;

  if (0x81 < param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0635962);
    (*pcVar1)();
  }
  kfree(*(undefined4 *)(&DAT_c084c0fc + param_1 * 4));
  *(undefined4 *)(&DAT_c084c0fc + param_1 * 4) = 0;
  return;
}
