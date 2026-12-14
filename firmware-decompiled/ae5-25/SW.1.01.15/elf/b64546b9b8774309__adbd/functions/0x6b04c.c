// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002de30、FUN_0005f732、FUN_0002de4a、FUN_0008ab52，使用字符串 "dsa_ossl.c"，并访问全局量 LAB_0006b28e，根据条件分支处理。
// 名称：FUN_0006b04c
// 地址：0x6b04c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006b04c(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [4];
  int local_38;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  int local_14;

  local_28 = 0;
  local_1c = 0;
  local_20 = 0;
  if (((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
     (*(int *)(param_1 + 0x14) == 0)) {
    FUN_00020326(10,0x6b,0x65,"dsa_ossl.c",0xd2);
    return 0;
  }
  FUN_0002de30(auStack_3c);
  FUN_0002de30(auStack_50);
  if (param_2 == 0) {
    local_14 = FUN_0005f732();
    if (local_14 == 0) goto LAB_0006b28e;
  }
  else {
    local_14 = param_2;
  }
  local_1c = FUN_0002de4a();
  if (local_1c != 0) {
    do {
      iVar1 = FUN_0008ab52(auStack_3c,*(undefined4 *)(param_1 + 0x10));
      if (iVar1 == 0) goto LAB_0006b28e;
    } while (local_38 == 0);
    if ((*(uint *)(param_1 + 0x28) & 2) == 0) {
      local_2c = local_2c | 4;
    }
    if (((*(uint *)(param_1 + 0x28) & 1) == 0) ||
       (iVar1 = FUN_0008bc62(param_1 + 0x2c,8,*(undefined4 *)(param_1 + 0xc),local_14), iVar1 != 0))
    {
      if ((*(uint *)(param_1 + 0x28) & 2) == 0) {
        iVar1 = FUN_0002e0ee(auStack_50,auStack_3c);
        if ((iVar1 == 0) ||
           (iVar1 = FUN_0002d698(auStack_50,auStack_50,*(undefined4 *)(param_1 + 0x10)), iVar1 == 0)
           ) goto LAB_0006b28e;
        iVar1 = FUN_0002dd30(auStack_50);
        iVar2 = FUN_0002dd30(*(undefined4 *)(param_1 + 0x10));
        if ((iVar1 <= iVar2) &&
           (iVar1 = FUN_0002d698(auStack_50,auStack_50,*(undefined4 *)(param_1 + 0x10)), iVar1 == 0)
           ) goto LAB_0006b28e;
        local_18 = auStack_50;
      }
      else {
        local_18 = auStack_3c;
      }
      if (*(int *)(*(int *)(param_1 + 0x3c) + 0x14) == 0) {
        local_24 = FUN_0008926e(local_1c,*(undefined4 *)(param_1 + 0x14),local_18,
                                *(undefined4 *)(param_1 + 0xc),local_14,
                                *(undefined4 *)(param_1 + 0x2c));
      }
      else {
        local_24 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x14))
                             (param_1,local_1c,*(undefined4 *)(param_1 + 0x14),local_18,
                              *(undefined4 *)(param_1 + 0xc),local_14,
                              *(undefined4 *)(param_1 + 0x2c));
      }
      if (((local_24 != 0) &&
          (iVar1 = FUN_0008815e(0,local_1c,local_1c,*(undefined4 *)(param_1 + 0x10),local_14),
          iVar1 != 0)) &&
         (local_28 = FUN_00061fd4(0,auStack_3c,*(undefined4 *)(param_1 + 0x10),local_14),
         local_28 != 0)) {
        if (*param_3 != 0) {
          FUN_0002dd6e(*param_3);
        }
        *param_3 = local_28;
        local_28 = 0;
        if (*param_4 != 0) {
          FUN_0002dd6e(*param_4);
        }
        *param_4 = local_1c;
        local_20 = 1;
      }
    }
  }
LAB_0006b28e:
  if ((local_20 == 0) && (FUN_00020326(10,0x6b,3,"dsa_ossl.c",0x11b), local_1c != 0)) {
    FUN_0002dd6e(local_1c);
  }
  if (param_2 == 0) {
    FUN_0005f798(local_14);
  }
  FUN_0002dd6e(auStack_3c);
  FUN_0002dd6e(auStack_50);
  return local_20;
}
