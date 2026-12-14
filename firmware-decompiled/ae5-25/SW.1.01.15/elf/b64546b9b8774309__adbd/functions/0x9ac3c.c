// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d96c、FUN_000a073c、FUN_0007389e、FUN_00020326，使用字符串 "cms_sd.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0009ac3c
// 地址：0x9ac3c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009ac3c(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_10;
  int local_c;

  local_10 = 0;
  if (param_2 == 0) {
    local_c = FUN_0007d96c(0,0);
  }
  else {
    local_c = param_2;
  }
  if ((local_c != 0) &&
     (iVar1 = FUN_000a073c(param_1,0x34,*(undefined4 *)(local_c + 4),local_c,0xffffffff), 0 < iVar1)
     ) {
    local_10 = 1;
  }
  if (param_2 == 0) {
    FUN_0007389e(local_c);
  }
  if (local_10 == 0) {
    FUN_00020326(0x2e,0x67,0x41,"cms_sd.c",0x1e6);
  }
  return local_10;
}
