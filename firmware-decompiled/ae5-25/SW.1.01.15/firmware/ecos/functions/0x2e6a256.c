// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6a0cc、FUN_ram_02e6a23e、FUN_ram_02e687b2、FUN_ram_02e710fc、FUN_ram_02e687c4，使用字符串 "/home/robert/work/sphe8388/grr/non-release/ec…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6a256
// 地址：0x2e6a256
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6a256(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  uint local_24;

  if (param_1 == 0) {
    iVar1 = FUN_ram_02e6a0cc(param_2);
    return iVar1;
  }
  if (param_2 == 0) {
    FUN_ram_02e6a23e();
    return 0;
  }
  uVar2 = *(undefined4 *)(unaff_gp + -0x1e670);
  FUN_ram_02e687b2();
  iVar1 = FUN_ram_02e710fc(uVar2,param_1,param_2,&local_24);
  FUN_ram_02e687c4();
  if (iVar1 == 0) {
    FUN_ram_02e7194e("/home/robert/work/sphe8388/grr/non-release/ecos/project/8268/config/8368-U/release_install/include/cyg/memalloc/mempolt2.inl"
                     ,0x127,param_2);
    iVar1 = FUN_ram_02e6a0cc(param_2);
    if (iVar1 != 0) {
      if (param_2 <= local_24) {
        local_24 = param_2;
      }
      FUN_ram_02d10ba6(iVar1,param_1,local_24);
      FUN_ram_02e6a23e(param_1);
    }
  }
  return iVar1;
}
