// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004242c、FUN_00072cdc、FUN_00042666、FUN_00020326、FUN_00072d50，使用字符串 "pk7_doit.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004fdcc
// 地址：0x4fdcc
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004fdcc(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = FUN_0004242c(param_4,0);
  if (local_14 == 0) {
    local_10 = 0;
  }
  else {
    iVar1 = FUN_00072cdc(local_14);
    if (0 < iVar1) {
      iVar1 = FUN_00042666(local_14,0xffffffff,0x200,4,0,param_3);
      if (iVar1 < 1) {
        FUN_00020326(0x21,0x85,0x98,"pk7_doit.c",0xdb);
      }
      else {
        iVar1 = FUN_00072d50(local_14,0,&local_18,*(undefined4 *)(*(int *)(param_3 + 0xc) + 8),
                             **(undefined4 **)(param_3 + 0xc));
        if (0 < iVar1) {
          local_c = FUN_00029df8(local_18,"pk7_doit.c",0xe3);
          if (local_c == 0) {
            FUN_00020326(0x21,0x85,0x41,"pk7_doit.c",0xe7);
          }
          else {
            iVar1 = FUN_00072d50(local_14,local_c,&local_18,
                                 *(undefined4 *)(*(int *)(param_3 + 0xc) + 8),
                                 **(undefined4 **)(param_3 + 0xc));
            if (iVar1 < 1) {
              FUN_00020326(0x21,0x85,6,"pk7_doit.c",0xee);
            }
            else {
              local_10 = 1;
              *param_1 = local_c;
              *param_2 = local_18;
            }
          }
        }
      }
    }
    if (local_14 != 0) {
      FUN_000425f6(local_14);
    }
    if ((local_10 == 0) && (local_c != 0)) {
      FUN_0002a054(local_c);
    }
  }
  return local_10;
}
