// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000712e4、FUN_00020326，使用字符串 "p_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00071264
// 地址：0x71264
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00071264(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*param_1 == *param_2) {
    iVar1 = FUN_000712e4(param_2);
    if (iVar1 == 0) {
      if ((param_2[3] != 0) && (*(int *)(param_2[3] + 0x44) != 0)) {
        uVar2 = (**(code **)(param_2[3] + 0x44))(param_1,param_2);
        return uVar2;
      }
    }
    else {
      FUN_00020326(6,0x67,0x67,"p_lib.c",0x86);
    }
  }
  else {
    FUN_00020326(6,0x67,0x65,"p_lib.c",0x80);
  }
  return 0;
}
