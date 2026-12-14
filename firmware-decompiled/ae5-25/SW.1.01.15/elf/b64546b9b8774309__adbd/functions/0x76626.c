// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0003fc74、FUN_0003d3a6、FUN_00020326、FUN_000400e2，使用字符串 "x_name.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076626
// 地址：0x76626
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00076626(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_00029df8(0x14,"x_name.c",0x87);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0003fc74();
    *piVar1 = iVar2;
    if (*piVar1 != 0) {
      iVar2 = FUN_0003d3a6();
      piVar1[2] = iVar2;
      if (piVar1[2] != 0) {
        piVar1[3] = 0;
        piVar1[4] = 0;
        piVar1[1] = 1;
        *param_1 = (int)piVar1;
        return 1;
      }
    }
  }
  FUN_00020326(0xd,0xab,0x41,"x_name.c",0x93);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_000400e2(*piVar1);
    }
    FUN_0002a054(piVar1);
  }
  return 0;
}
