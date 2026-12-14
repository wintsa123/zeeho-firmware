// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、strlen、FUN_00029df8、FUN_0003d720、FUN_0002a054，使用字符串 "dso_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096aa4
// 地址：0x96aa4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00096aa4(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    FUN_00020326(0x25,0x81,0x43,"dso_lib.c",0x173);
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0x24) == 0) {
    sVar1 = strlen(param_2);
    iVar2 = FUN_00029df8(sVar1 + 1,"dso_lib.c",0x17c);
    if (iVar2 == 0) {
      FUN_00020326(0x25,0x81,0x41,"dso_lib.c",0x17f);
      uVar3 = 0;
    }
    else {
      sVar1 = strlen(param_2);
      FUN_0003d720(iVar2,param_2,sVar1 + 1);
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0002a054(*(undefined4 *)(param_1 + 0x20));
      }
      *(int *)(param_1 + 0x20) = iVar2;
      uVar3 = 1;
    }
  }
  else {
    FUN_00020326(0x25,0x81,0x6e,"dso_lib.c",0x178);
    uVar3 = 0;
  }
  return uVar3;
}
