// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd30、FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_00020326，使用字符串 "dh_key.c"，并访问全局量 LAB_000952c0，根据条件分支处理。
// 名称：FUN_0009517a
// 地址：0x9517a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009517a(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0xffffffff;
  iVar1 = FUN_0002dd30(*(undefined4 *)(param_3 + 8));
  if (iVar1 < 0x2711) {
    local_14 = FUN_0005f732();
    if (local_14 != 0) {
      FUN_0005f7c8(local_14);
      local_20 = FUN_0005f884(local_14);
      if (*(int *)(param_3 + 0x18) == 0) {
        FUN_00020326(5,0x66,100,"dh_key.c",0xc3);
      }
      else {
        if ((*(uint *)(param_3 + 0x1c) & 1) != 0) {
          local_18 = FUN_0008bc62(param_3 + 0x20,0x1a,*(undefined4 *)(param_3 + 8),local_14);
          if ((*(uint *)(param_3 + 0x1c) & 2) == 0) {
            *(uint *)(*(int *)(param_3 + 0x18) + 0x10) =
                 *(uint *)(*(int *)(param_3 + 0x18) + 0x10) | 4;
          }
          if (local_18 == 0) goto LAB_000952c0;
        }
        iVar1 = FUN_000954d4(param_3,param_2,&local_24);
        if ((iVar1 == 0) || (local_24 != 0)) {
          FUN_00020326(5,0x66,0x66,"dh_key.c",0xd6);
        }
        else {
          iVar1 = (**(code **)(*(int *)(param_3 + 0x44) + 0xc))
                            (param_3,local_20,param_2,*(undefined4 *)(param_3 + 0x18),
                             *(undefined4 *)(param_3 + 8),local_14,local_18);
          if (iVar1 == 0) {
            FUN_00020326(5,0x66,3,"dh_key.c",0xdc);
          }
          else {
            local_1c = FUN_0002e48a(local_20,param_1);
          }
        }
      }
    }
  }
  else {
    FUN_00020326(5,0x66,0x67,"dh_key.c",0xb8);
  }
LAB_000952c0:
  if (local_14 != 0) {
    FUN_0005f82e(local_14);
    FUN_0005f798(local_14);
  }
  return local_1c;
}
