// 功能：功能未能确认；可见对 software_udf、_xfer_secondary_pool 的调用。
// 名称：push_to_pool
// 地址：0xc0568e30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0568e46) */

void push_to_pool(int param_1)

{
  code *pcVar1;

  if (param_1 + -0x10 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0568e4c);
    (*pcVar1)();
  }
  _xfer_secondary_pool(param_1 + -0x10,8);
  return;
}
