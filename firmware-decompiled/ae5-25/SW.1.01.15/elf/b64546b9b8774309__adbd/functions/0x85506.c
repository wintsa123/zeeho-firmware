// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e424、FUN_000205de、FUN_00020326、FUN_00085588、FUN_0003d94e，使用字符串 "conf_def.c"，并访问全局量 DAT_000c7704，根据条件分支处理。
// 名称：FUN_00085506
// 地址：0x85506
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00085506(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = FUN_0003e424(param_2,&DAT_000c7704);
  if (iVar1 == 0) {
    uVar2 = FUN_000205de();
    if ((uVar2 & 0xfff) == 0x80) {
      FUN_00020326(0xe,0x78,0x72,"conf_def.c",0xc5);
    }
    else {
      FUN_00020326(0xe,0x78,2,"conf_def.c",199);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00085588(param_1,iVar1,param_3);
    FUN_0003d94e(iVar1);
  }
  return uVar3;
}
