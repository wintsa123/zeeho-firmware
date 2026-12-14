// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6daa0、FUN_ram_02d1adfc，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d715ca
// 地址：0x2d715ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d715ca(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined1 *local_20;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x9fa,"DVDVR_UO_DoResume");
    return 0xfffffffd;
  }
  if (param_1 == (undefined1 *)0x0) {
    uVar3 = 0xa00;
  }
  else {
    iVar2 = FUN_ram_02d6daa0(*param_1,param_1[8]);
    if (iVar2 == 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
      iVar2 = FUN_ram_02d6f20e();
      if (iVar2 == 0) {
        local_24 = 0x2000d;
        local_20 = param_1;
        iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_24,0xc);
        if (iVar2 == 0) {
          FUN_ram_02d6f1e8();
          FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
          FUN_ram_02d6d602();
          FUN_ram_02d6d670();
          uVar3 = 0;
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0xa1b,"DVDVR_UO_DoResume");
          uVar3 = 0xfffffffc;
        }
      }
      else {
        uVar3 = 4;
      }
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
      return uVar3;
    }
    uVar3 = 0xa06;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar3,"DVDVR_UO_DoResume");
  return 3;
}
