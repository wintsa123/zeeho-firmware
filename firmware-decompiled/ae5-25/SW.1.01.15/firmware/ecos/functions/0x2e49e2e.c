// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:"，并访问全局量 LAB_ram_02e49e5a，根据条件分支处理。
// 名称：FUN_ram_02e49e2e
// 地址：0x2e49e2e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e49e2e(int param_1)

{
  int iVar1;

  if (param_1 != 0x1b0) {
    if (param_1 < 0x1b1) {
      iVar1 = 4;
      if ((param_1 == 0x134) || (iVar1 = 3, param_1 == 0x168)) goto LAB_ram_02e49e5a;
    }
    else {
      iVar1 = 9;
      if ((param_1 == 0x1e0) || (iVar1 = 1, param_1 == 0x21c)) goto LAB_ram_02e49e5a;
    }
  }
  iVar1 = 2;
LAB_ram_02e49e5a:
  _DAT_ram_9c000200 = _DAT_ram_9c000200 & 0xffff0dff | 0xffff1000;
  _DAT_ram_9c000214 = _DAT_ram_9c000214 & 0xffffff0f | iVar1 << 4 | 0xffff0000;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"SetDspClk");
  FUN_ram_02e6869e("clk %d \n",iVar1);
  return;
}
