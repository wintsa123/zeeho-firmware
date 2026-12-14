// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0002a054，使用字符串 "lhash.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040212
// 地址：0x40212
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_00040212(int param_1,code *param_2)

{
  int *piVar1;
  int iVar2;
  int local_c;

  piVar1 = (int *)FUN_00029df8(0x60,"lhash.c",0x77);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00029df8(0x40,"lhash.c",0x79);
    *piVar1 = iVar2;
    if (*piVar1 != 0) {
      for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
        *(undefined4 *)(local_c * 4 + *piVar1) = 0;
      }
      if (param_2 == (code *)0x0) {
        param_2 = strcmp;
      }
      piVar1[1] = (int)param_2;
      if (param_1 == 0) {
        param_1 = 0x4090b;
      }
      piVar1[2] = param_1;
      piVar1[3] = 8;
      piVar1[4] = 0x10;
      piVar1[5] = 0;
      piVar1[6] = 8;
      piVar1[7] = 0x200;
      piVar1[8] = 0x100;
      piVar1[9] = 0;
      piVar1[10] = 0;
      piVar1[0xb] = 0;
      piVar1[0xc] = 0;
      piVar1[0xd] = 0;
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
      piVar1[0x10] = 0;
      piVar1[0x11] = 0;
      piVar1[0x12] = 0;
      piVar1[0x13] = 0;
      piVar1[0x14] = 0;
      piVar1[0x15] = 0;
      piVar1[0x16] = 0;
      piVar1[0x17] = 0;
      return piVar1;
    }
    FUN_0002a054(piVar1);
  }
  return (int *)0x0;
}
