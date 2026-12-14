// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2d20、FUN_001d2dfe、FUN_001d371a、FUN_001d37aa、FUN_001d3762，操作全局量 DAT_0027c0c8、DAT_0027c0cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001cf53c
// 地址：0x1cf53c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_001cf53c(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *local_20;
  int local_c;

  uVar2 = *(undefined4 *)(param_1 + 0x54);
  local_20 = (char *)FUN_001d2d20(param_2,param_1 + 0x54);
  if (*local_20 == '\0') {
    *param_3 = 0;
  }
  else {
    iVar1 = FUN_001d2dfe(local_20,DAT_0027c0c8,2);
    if (iVar1 == 0) {
      iVar1 = FUN_001d2dfe(local_20,DAT_0027c0cc,4);
      if (iVar1 == 0) {
        iVar1 = FUN_001d2dfe(local_20,DAT_0027c0d0,9);
        if (iVar1 == 0) {
          iVar1 = FUN_001d2dfe(local_20,DAT_0027c0d4,2);
          if (iVar1 == 0) {
            iVar1 = FUN_001d2dfe(local_20,DAT_0027c0d8,1);
            if (iVar1 == 0) {
              local_c = FUN_001d371a(param_1,param_1 + 0x128);
              *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(param_1 + 0x54);
              *(undefined4 *)(param_1 + 0x54) = uVar2;
              local_20 = param_2;
            }
            else {
              local_c = FUN_001d37aa(param_1,param_1 + 0x90);
              *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(param_1 + 0x54);
              local_20 = local_20 + 1;
            }
          }
          else {
            local_c = FUN_001d3762(param_1,param_1 + 0x174);
            *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(param_1 + 0x54);
            local_20 = local_20 + 2;
          }
        }
        else {
          local_c = FUN_001d371a(param_1,param_1 + 0x128);
          *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(param_1 + 0x54);
          local_20 = local_20 + 9;
          FUN_001d3002(local_c,1);
        }
      }
      else {
        local_c = FUN_001d36d2(param_1,param_1 + 0x174);
        *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(param_1 + 0x54);
        local_20 = local_20 + 4;
      }
    }
    else {
      local_c = FUN_001d368a(param_1,param_1 + 0x174);
      *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(param_1 + 0x54);
      local_20 = local_20 + 2;
    }
    *param_3 = local_c;
  }
  return local_20;
}
