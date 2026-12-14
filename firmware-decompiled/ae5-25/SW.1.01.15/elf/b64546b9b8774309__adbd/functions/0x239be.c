// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023666、FUN_0003fc74、FUN_00020326、FUN_00023a5c，使用字符串 "tasn_new.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000239be
// 地址：0x239be
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000239be(int *param_1,uint *param_2)

{
  int iVar1;
  undefined4 local_c;

  if ((*param_2 & 1) == 0) {
    if ((*param_2 & 0x300) == 0) {
      if ((*param_2 & 6) == 0) {
        local_c = FUN_00023666(param_1,param_2[4],*param_2 & 0x400);
      }
      else {
        iVar1 = FUN_0003fc74();
        if (iVar1 == 0) {
          FUN_00020326(0xd,0x85,0x41,"tasn_new.c",0x125);
          local_c = 0;
        }
        else {
          *param_1 = iVar1;
          local_c = 1;
        }
      }
    }
    else {
      *param_1 = 0;
      local_c = 1;
    }
  }
  else {
    FUN_00023a5c(param_1,param_2);
    local_c = 1;
  }
  return local_c;
}
