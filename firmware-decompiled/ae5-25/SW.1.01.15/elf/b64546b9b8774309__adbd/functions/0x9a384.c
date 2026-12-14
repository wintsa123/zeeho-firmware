// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_00020326，使用字符串 "cms_sd.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0009a384
// 地址：0x9a384
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a384(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002c2a0(*param_1);
  if (iVar1 == 0x16) {
    uVar2 = param_1[1];
  }
  else {
    FUN_00020326(0x2e,0x85,0x6c,"cms_sd.c",0x47);
    uVar2 = 0;
  }
  return uVar2;
}
