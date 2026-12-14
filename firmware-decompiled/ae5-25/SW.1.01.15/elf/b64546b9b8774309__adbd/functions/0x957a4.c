// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b970、FUN_00043736、FUN_000267b0、FUN_0009f82a、FUN_000233e4，使用字符串 "dh_ameth.c"，并访问全局量 LAB_0009589c，根据条件分支处理。
// 名称：FUN_000957a4
// 地址：0x957a4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000957a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 *local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_c = 0;
  iVar1 = FUN_0007b970(0,auStack_1c,&local_24,&local_30,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00043736(0,&local_28,&local_2c,local_30);
  if ((local_28 == 0x10) && (local_10 = FUN_000267b0(0,auStack_1c,local_24), local_10 != 0)) {
    local_14 = local_2c;
    local_20 = local_2c[2];
    local_18 = *local_2c;
    local_c = FUN_0009f82a(0,&local_20,local_18);
    if (local_c != 0) {
      uVar2 = FUN_000233e4(local_10,0);
      *(undefined4 *)(local_c + 0x18) = uVar2;
      if (*(int *)(local_c + 0x18) == 0) {
        FUN_00020326(5,0x6e,0x6a,"dh_ameth.c",0xd8);
      }
      else {
        iVar1 = FUN_00094f64(local_c);
        if (iVar1 != 0) {
          FUN_0007155c(param_1,0x1c,local_c);
          FUN_00026812(local_10);
          return 1;
        }
      }
      goto LAB_0009589c;
    }
  }
  FUN_00020326(5,0x6e,0x72,"dh_ameth.c",0xe6);
LAB_0009589c:
  FUN_0006cce8(local_c);
  return 0;
}
