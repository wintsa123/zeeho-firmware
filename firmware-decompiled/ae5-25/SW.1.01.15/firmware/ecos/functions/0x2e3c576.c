// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] NULL parameter!Base address of …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3c576
// 地址：0x2e3c576
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c576(undefined4 *param_1)

{
  int unaff_gp;

  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[Disp][%s:%d] NULL parameter!Base address of IMG RGST should not be NULL. \n",
                     "DRV_VPP_IMG_Init",0x1754);
    return 4;
  }
  *(undefined4 **)(unaff_gp + 0xe90) = param_1;
  *param_1 = 1;
  return 0;
}
