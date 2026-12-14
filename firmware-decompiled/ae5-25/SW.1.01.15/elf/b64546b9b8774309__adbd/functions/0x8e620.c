// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00029df8，使用字符串 "ec_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e620
// 地址：0x8e620
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e620(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *local_c;

  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    for (local_c = (undefined4 *)*param_1; local_c != (undefined4 *)0x0;
        local_c = (undefined4 *)*local_c) {
      if (((param_3 == local_c[2]) && (param_4 == local_c[3])) && (param_5 == local_c[4])) {
        FUN_00020326(0x10,0xd3,0x6c,"ec_lib.c",0x231);
        return 0;
      }
    }
    if (param_2 == 0) {
      uVar2 = 1;
    }
    else {
      piVar1 = (int *)FUN_00029df8(0x14,"ec_lib.c",0x23a);
      if (piVar1 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        piVar1[1] = param_2;
        piVar1[2] = param_3;
        piVar1[3] = param_4;
        piVar1[4] = param_5;
        *piVar1 = *param_1;
        *param_1 = (int)piVar1;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
