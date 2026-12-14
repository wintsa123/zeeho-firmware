// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02dccd30、FUN_ram_02d24fc2、FUN_ram_02d1adb8，使用字符串 "[ES][Err][%s:%d]%s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dcce88
// 地址：0x2dcce88
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcce88(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","eipc_main_routine",0xc3,"pArg is null\n");
  }
  else {
    while (FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x10),0xffffffff), *(int *)(param_1 + 8) != 0)
    {
      if (*(int *)(param_1 + 0x2c) == 0xe19c) {
        uVar1 = FUN_ram_02dccd30(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x20) = uVar1;
        iVar2 = FUN_ram_02d24fc2(0x600,param_1 + 0x1c,0x21c);
        if (iVar2 < 0) {
          *(undefined4 *)(param_1 + 0x20) = 0xffffffc8;
        }
        FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
      }
      else {
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","eipc_main_routine",0xd4,"bad magic, plz check it\n");
      }
    }
    FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x14));
  }
  FUN_ram_02d1b06c();
  return;
}
