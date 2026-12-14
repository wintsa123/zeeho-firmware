// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043736、FUN_0002c2a0、FUN_0002c056、FUN_000210f2、FUN_00020326，使用字符串 "cms_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0009ff00
// 地址：0x9ff00
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009ff00(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_c = 0;
  FUN_00043736(&local_14,0,0,param_1);
  uVar1 = FUN_0002c2a0(local_14);
  uVar1 = FUN_0002c056(uVar1);
  local_10 = FUN_000210f2(uVar1);
  if (local_10 == 0) {
    FUN_00020326(0x2e,0x74,0x95,"cms_lib.c",0x172);
  }
  else {
    uVar1 = FUN_000719f8();
    local_c = FUN_0003d850(uVar1);
    if ((local_c != 0) && (iVar2 = FUN_0003df08(local_c,0x6f,0,local_10), iVar2 != 0)) {
      return local_c;
    }
    FUN_00020326(0x2e,0x74,0x77,"cms_lib.c",0x179);
  }
  if (local_c != 0) {
    FUN_0003d94e(local_c);
  }
  return 0;
}
