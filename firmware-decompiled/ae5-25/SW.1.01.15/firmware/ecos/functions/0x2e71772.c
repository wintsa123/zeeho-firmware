// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e687b2、FUN_ram_02e715e8、FUN_ram_02e687c4、FUN_ram_02e70a2a、FUN_ram_02e7194e，使用字符串 "/home/robert/work/sphe8388/grr/non-release/ec…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e71772
// 地址：0x2e71772
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e71772(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_38;
  int local_34;

  FUN_ram_02e687b2();
  iVar1 = FUN_ram_02e715e8(param_1,param_2);
  if (iVar1 != 0) {
    FUN_ram_02e687c4();
    return iVar1;
  }
  iVar2 = *(int *)(unaff_gp + 0x3880);
  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x90) = 3;
  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x94) = 0;
  local_38 = param_2;
  local_34 = iVar1;
  FUN_ram_02e70a2a(*(int *)(unaff_gp + 0x3880) + 0x60,3,param_3,param_4,0,0);
  if (*(int *)(iVar2 + 0x94) == 0) {
    FUN_ram_02e7194e("/home/robert/work/sphe8388/grr/non-release/ecos/project/8268/config/8368-U/release_install/include/cyg/memalloc/mempolt2.inl"
                     ,0xc1,param_2);
    *(undefined4 **)(iVar2 + 0x58) = &local_38;
    FUN_ram_02e68e96();
    FUN_ram_02e696e4(param_1 + 0x24,iVar2);
  }
  FUN_ram_02e687c4();
  FUN_ram_02e70b2e(*(int *)(unaff_gp + 0x3880) + 0x60);
  iVar1 = *(int *)(iVar2 + 0x94);
  if (2 < iVar1) {
    if (iVar1 < 6) {
      return 0;
    }
    if (iVar1 == 6) {
      FUN_ram_02e68ff2();
    }
  }
  return local_34;
}
