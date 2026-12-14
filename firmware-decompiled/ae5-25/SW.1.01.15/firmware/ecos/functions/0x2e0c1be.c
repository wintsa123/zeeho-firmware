// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b50、FUN_ram_02e6c14e，使用字符串 "TITLE"，并访问全局量 DAT_ram_02ea985c，根据条件分支处理。
// 名称：FUN_ram_02e0c1be
// 地址：0x2e0c1be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0c1be(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d10b50(param_2,"TITLE");
  if (iVar1 == 0) {
    param_1 = param_1 + 0x511;
  }
  else {
    iVar1 = FUN_ram_02d10b50(param_2,"ALBUM");
    if (iVar1 == 0) {
      param_1 = param_1 + 0x711;
    }
    else {
      iVar1 = FUN_ram_02d10b50(param_2,"ARTIST");
      if (iVar1 == 0) {
        param_1 = param_1 + 0x611;
      }
      else {
        iVar1 = FUN_ram_02d10b50(param_2,&DAT_ram_02ea985c);
        if ((iVar1 == 0) || (iVar1 = FUN_ram_02d10b50(param_2,&DAT_ram_02ea9864), iVar1 == 0)) {
          param_1 = param_1 + 0x911;
          uVar2 = 5;
          goto LAB_ram_02e0c27a;
        }
        iVar1 = FUN_ram_02d10b50(param_2,"GENRE");
        if (iVar1 == 0) {
          param_1 = param_1 + 0x811;
        }
        else {
          iVar1 = FUN_ram_02d10b50(param_2,"DESCRIPTION");
          if (iVar1 != 0) {
            return 0;
          }
          param_1 = param_1 + 0x916;
        }
      }
    }
  }
  uVar2 = 0xff;
LAB_ram_02e0c27a:
  FUN_ram_02e6c14e(param_1,param_3,uVar2);
  return 0;
}
