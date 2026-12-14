// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、MAINAPP_Initialize、FUN_ram_02d1b476、FUN_ram_02d10b6c，使用字符串 "[Main App] In MAINAPP_Initialize(). "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d15234
// 地址：0x2d15234
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15234(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_gp;

  FUN_ram_02e6869e("[Main App] In MAINAPP_Initialize().\n");
  if (*(int *)(unaff_gp + -0x1ad04) == 0) {
    uVar1 = FUN_ram_02d1b476(0x18);
    *(undefined4 *)(unaff_gp + -0x1ad04) = uVar1;
    FUN_ram_02d10b6c(uVar1,0,0x18);
    puVar2 = *(undefined4 **)(unaff_gp + -0x1ad04);
    *puVar2 = 0xffffffff;
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0;
    puVar2[3] = 2;
    *(undefined4 *)(unaff_gp + -0x1ad08) = 0;
    FUN_ram_02e6869e("[MainApp] Initialization process completed!!\n");
    return 0;
  }
  return 1;
}
