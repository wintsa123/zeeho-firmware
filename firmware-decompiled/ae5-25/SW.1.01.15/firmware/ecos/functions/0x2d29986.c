// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d29986
// 地址：0x2d29986
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d29986(void)

{
  undefined4 *puVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x29f8) == 0) {
    FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! \n","CMA_Wrapper_SetIPCReady",0x1c3);
    return 0xfffffff9;
  }
  FUN_ram_02e6869e("[CMA Wrapper] %d: Linux set IPC Ready to eCos\n",0x1c6);
  puVar1 = *(undefined4 **)(unaff_gp + -0x29f8);
  *puVar1 = 1;
  if (puVar1[1] == 0) {
    FUN_ram_02d29590();
  }
  return 0;
}
