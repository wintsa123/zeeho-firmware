// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002dd30、FUN_0002de30、FUN_0005f732、FUN_0002e502，使用字符串 "dsa_ossl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b2e2
// 地址：0x6b2e2
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0006b2e2(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int local_70;
  undefined1 auStack_68 [20];
  undefined1 auStack_54 [20];
  undefined1 auStack_40 [20];
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;

  local_1c = 0;
  local_20 = 0xffffffff;
  if (((*(int *)(param_4 + 0xc) == 0) || (*(int *)(param_4 + 0x10) == 0)) ||
     (*(int *)(param_4 + 0x14) == 0)) {
    FUN_00020326(10,0x71,0x65,"dsa_ossl.c",0x12e);
    local_20 = 0xffffffff;
  }
  else {
    local_28 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x10));
    if (((local_28 == 0xa0) || (local_28 == 0xe0)) || (local_28 == 0x100)) {
      iVar1 = FUN_0002dd30(*(undefined4 *)(param_4 + 0xc));
      if (iVar1 < 0x2711) {
        FUN_0002de30(auStack_40);
        FUN_0002de30(auStack_54);
        FUN_0002de30(auStack_68);
        local_2c = FUN_0005f732();
        if (local_2c != 0) {
          if (((*(int *)(*param_3 + 4) == 0) || (*(int *)(*param_3 + 0xc) != 0)) ||
             (iVar1 = FUN_0002e502(*param_3,*(undefined4 *)(param_4 + 0x10)), -1 < iVar1)) {
            local_20 = 0;
          }
          else if (((*(int *)(param_3[1] + 4) == 0) || (*(int *)(param_3[1] + 0xc) != 0)) ||
                  (iVar1 = FUN_0002e502(param_3[1],*(undefined4 *)(param_4 + 0x10)), -1 < iVar1)) {
            local_20 = 0;
          }
          else {
            iVar1 = FUN_00061fd4(auStack_54,param_3[1],*(undefined4 *)(param_4 + 0x10),local_2c);
            if (iVar1 != 0) {
              local_70 = param_2;
              if (local_28 >> 3 < param_2) {
                local_70 = local_28 >> 3;
              }
              iVar1 = FUN_0002e358(param_1,local_70,auStack_40);
              if (((iVar1 != 0) &&
                  (iVar1 = FUN_0008a4c4(auStack_40,auStack_40,auStack_54,
                                        *(undefined4 *)(param_4 + 0x10),local_2c), iVar1 != 0)) &&
                 ((iVar1 = FUN_0008a4c4(auStack_54,*param_3,auStack_54,
                                        *(undefined4 *)(param_4 + 0x10),local_2c), iVar1 != 0 &&
                  (((*(uint *)(param_4 + 0x28) & 1) == 0 ||
                   (local_1c = FUN_0008bc62(param_4 + 0x2c,8,*(undefined4 *)(param_4 + 0xc),local_2c
                                           ), local_1c != 0)))))) {
                if (*(int *)(*(int *)(param_4 + 0x3c) + 0x10) == 0) {
                  local_24 = FUN_0008bd2e(auStack_68,*(undefined4 *)(param_4 + 0x14),auStack_40,
                                          *(undefined4 *)(param_4 + 0x18),auStack_54,
                                          *(undefined4 *)(param_4 + 0xc),local_2c,local_1c);
                }
                else {
                  local_24 = (**(code **)(*(int *)(param_4 + 0x3c) + 0x10))
                                       (param_4,auStack_68,*(undefined4 *)(param_4 + 0x14),
                                        auStack_40,*(undefined4 *)(param_4 + 0x18),auStack_54,
                                        *(undefined4 *)(param_4 + 0xc),local_2c,local_1c);
                }
                if ((local_24 != 0) &&
                   (iVar1 = FUN_0008815e(0,auStack_40,auStack_68,*(undefined4 *)(param_4 + 0x10),
                                         local_2c), iVar1 != 0)) {
                  iVar1 = FUN_0002e502(auStack_40,*param_3);
                  local_20 = (uint)(iVar1 == 0);
                }
              }
            }
          }
        }
        if (local_20 != 1) {
          FUN_00020326(10,0x71,3,"dsa_ossl.c",0x17a);
        }
        if (local_2c != 0) {
          FUN_0005f798(local_2c);
        }
        FUN_0002ddd4(auStack_40);
        FUN_0002ddd4(auStack_54);
        FUN_0002ddd4(auStack_68);
      }
      else {
        FUN_00020326(10,0x71,0x67,"dsa_ossl.c",0x13c);
        local_20 = 0xffffffff;
      }
    }
    else {
      FUN_00020326(10,0x71,0x66,"dsa_ossl.c",0x136);
      local_20 = 0xffffffff;
    }
  }
  return local_20;
}
