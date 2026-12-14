// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Invalid VPP ID = %d "，并访问全局量 UNK_ram_02eb1dc3，根据条件分支处理。
// 名称：FUN_ram_02e3c200
// 地址：0x2e3c200
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c200(uint param_1,uint *param_2)

{
  int iVar1;
  int unaff_gp;

  if (1 < param_1) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP ID = %d \n","DRV_VPP_Get_DispSpanMode",0x157d,
                     param_1);
    return 1;
  }
  if (param_1 == 0) {
    iVar1 = *(int *)(unaff_gp + 0x204cc);
  }
  else {
    iVar1 = *(int *)(unaff_gp + 0x204d0);
  }
  if ((3 < iVar1 - 1U) || ((byte)(&UNK_ram_02eb1dc3)[iVar1] == 5)) {
    return 1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(byte *)(param_1 * 0x78 + (uint)(byte)(&UNK_ram_02eb1dc3)[iVar1] * 0x18 +
                               unaff_gp + 0xa6c);
  }
  return 0;
}
