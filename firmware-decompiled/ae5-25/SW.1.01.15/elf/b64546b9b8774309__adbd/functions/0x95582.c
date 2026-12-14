// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075ea6、FUN_00043736、FUN_0009f82a、FUN_00020326、FUN_000267b0，使用字符串 "dh_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095582
// 地址：0x95582
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00095582(undefined4 param_1,undefined4 param_2)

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

  local_c = 0;
  local_10 = 0;
  iVar1 = FUN_00075ea6(0,auStack_1c,&local_24,&local_30,param_2);
  if (iVar1 != 0) {
    FUN_00043736(0,&local_28,&local_2c,local_30);
    if (local_28 == 0x10) {
      local_14 = local_2c;
      local_20 = local_2c[2];
      local_18 = *local_2c;
      local_10 = FUN_0009f82a(0,&local_20,local_18);
      if (local_10 == 0) {
        FUN_00020326(5,0x6c,0x68,"dh_ameth.c",99);
      }
      else {
        local_c = FUN_000267b0(0,auStack_1c,local_24);
        if (local_c == 0) {
          FUN_00020326(5,0x6c,0x68,"dh_ameth.c",0x69);
        }
        else {
          uVar2 = FUN_000233e4(local_c,0);
          *(undefined4 *)(local_10 + 0x14) = uVar2;
          if (*(int *)(local_10 + 0x14) != 0) {
            FUN_00026812(local_c);
            FUN_0007155c(param_1,0x1c,local_10);
            return 1;
          }
          FUN_00020326(5,0x6c,0x6d,"dh_ameth.c",0x70);
        }
      }
    }
    else {
      FUN_00020326(5,0x6c,0x69,"dh_ameth.c",0x59);
    }
    if (local_c != 0) {
      FUN_00026812(local_c);
    }
    if (local_10 != 0) {
      FUN_0006cce8(local_10);
    }
  }
  return 0;
}
