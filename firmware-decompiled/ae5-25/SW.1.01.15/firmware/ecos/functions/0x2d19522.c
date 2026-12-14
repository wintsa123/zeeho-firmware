// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6db5a、FUN_ram_02e6dbc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d19522
// 地址：0x2d19522
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d19522(uint param_1)

{
  int iVar1;
  char cVar2;
  int unaff_gp;
  char local_21;

  cVar2 = '\0';
  while( true ) {
    while( true ) {
      while( true ) {
        iVar1 = FUN_ram_02e6db5a(param_1);
        if (iVar1 == 0) {
          *(char *)(unaff_gp + -0x1ac8c) = cVar2;
          return 0;
        }
        param_1 = FUN_ram_02e6dbc8(&local_21);
        cVar2 = local_21;
        if (local_21 != 'm') break;
        *(undefined1 *)(unaff_gp + -0x1ac8b) = 1;
      }
      if (local_21 != 'o') break;
      if (*(char *)(unaff_gp + -0x1ac8b) == '\x01') {
        param_1 = 2;
      }
      else {
        param_1 = 0;
      }
      *(char *)(unaff_gp + -0x1ac8b) = (char)param_1;
    }
    if ((local_21 == 'n') && (param_1 = (uint)*(byte *)(unaff_gp + -0x1ac8b), param_1 == 2)) break;
    *(undefined1 *)(unaff_gp + -0x1ac8b) = 0;
  }
  *(undefined1 *)(unaff_gp + -0x1ac8b) = 0;
  return 1;
}
