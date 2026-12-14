// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00084d50，使用字符串 "conf_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084dd2
// 地址：0x84dd2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084dd2(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *local_14;

  if (param_4 == (int *)0x0) {
    FUN_00020326(0xe,0x70,0x43,"conf_lib.c",0x15b);
    uVar2 = 0;
  }
  else {
    local_14 = (undefined1 *)FUN_00084d50(param_1,param_2,param_3);
    if (local_14 == (undefined1 *)0x0) {
      uVar2 = 0;
    }
    else {
      *param_4 = 0;
      while (iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,*local_14), iVar1 != 0) {
        iVar3 = *param_4;
        iVar1 = (**(code **)(*param_1 + 0x20))(param_1,*local_14);
        *param_4 = iVar3 * 10 + iVar1;
        local_14 = local_14 + 1;
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
