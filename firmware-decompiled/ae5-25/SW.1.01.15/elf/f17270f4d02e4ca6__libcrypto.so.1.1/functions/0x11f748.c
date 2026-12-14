// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 LAB_0011f83e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0011f748
// 地址：0x11f748
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0011f748(undefined4 param_1,undefined4 *param_2,void *param_3,undefined4 *param_4,
                 uint param_5,code *param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint __n;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int local_4c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  __n = param_5 - 8;
  if (((param_5 & 7) != 0) || (0x7ffffff0 < param_5 - 0x18)) {
    return 0;
  }
  local_38 = *param_4;
  local_34 = param_4[1];
  memmove(param_3,param_4 + 2,__n);
  uVar10 = (__n >> 3) * 6;
  if (__n != 0) {
    local_4c = 6;
    uVar6 = ~(param_5 - 9 >> 3);
    do {
      uVar9 = uVar6 + uVar10;
      uVar7 = uVar10;
      puVar8 = (undefined4 *)((int)param_3 + (param_5 - 0x10));
      do {
        while( true ) {
          uVar5 = local_34;
          local_30 = *puVar8;
          bVar1 = local_34._3_1_ ^ (byte)uVar7;
          local_34 = CONCAT13(bVar1,(undefined3)local_34);
          if (0xff < uVar7) break;
          uStack_2c = puVar8[1];
          uVar7 = uVar7 - 1;
          (*param_6)(&local_38,&local_38);
          *puVar8 = local_30;
          puVar8[1] = uStack_2c;
          puVar8 = puVar8 + -2;
          if (uVar7 == uVar9) goto LAB_0011f83e;
        }
        uStack_2c = puVar8[1];
        local_34._2_1_ = SUB41(uVar5,2);
        local_34._1_1_ = SUB41(uVar5,1);
        uVar2 = uVar7 >> 8;
        uVar3 = uVar7 >> 0x10;
        uVar4 = uVar7 >> 0x18;
        uVar7 = uVar7 - 1;
        local_34 = CONCAT31(CONCAT21(CONCAT11(bVar1,local_34._2_1_ ^ (byte)uVar2),
                                     local_34._1_1_ ^ (byte)uVar3),(byte)uVar5 ^ (byte)uVar4);
        (*param_6)(&local_38,&local_38,param_1);
        *puVar8 = local_30;
        puVar8[1] = uStack_2c;
        puVar8 = puVar8 + -2;
      } while (uVar7 != uVar9);
LAB_0011f83e:
      uVar10 = uVar10 + uVar6;
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
  *param_2 = local_38;
  param_2[1] = local_34;
  return __n;
}
