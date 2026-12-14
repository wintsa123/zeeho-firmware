// 功能：实现 CRYPTO_gcm128_aad：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB_0011bbbc，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_aad
// 地址：0x11bae4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_gcm128_aad(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  code *pcVar7;
  code *pcVar8;
  bool bVar9;

  pcVar8 = *(code **)(param_1 + 0x160);
  pcVar7 = *(code **)(param_1 + 0x164);
  if (*(int *)(param_1 + 0x38) == 0 && *(int *)(param_1 + 0x3c) == 0) {
    iVar4 = *(uint *)(param_1 + 0x30) + param_3;
    uVar5 = *(int *)(param_1 + 0x34) + (uint)CARRY4(*(uint *)(param_1 + 0x30),param_3);
    bVar9 = 0x1fffffff < uVar5;
    if (uVar5 == 0x20000000) {
      bVar9 = iVar4 != 0;
    }
    if (bVar9) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x16c);
      *(int *)(param_1 + 0x30) = iVar4;
      *(uint *)(param_1 + 0x34) = uVar5;
      if (uVar2 != 0) {
        puVar6 = param_2;
        if (param_3 == 0) {
LAB_0011bbbc:
          *(uint *)(param_1 + 0x16c) = uVar2;
          return 0;
        }
        do {
          iVar4 = param_1 + uVar2;
          uVar2 = uVar2 + 1 & 0xf;
          param_2 = (uint *)((int)puVar6 + 1);
          param_3 = param_3 - 1;
          *(byte *)(iVar4 + 0x40) = *(byte *)(iVar4 + 0x40) ^ (byte)*puVar6;
          puVar6 = param_2;
        } while (param_3 != 0 && uVar2 != 0);
        if (uVar2 != 0) goto LAB_0011bbbc;
        (*pcVar8)(param_1 + 0x40,param_1 + 0x60);
      }
      uVar5 = param_3 & 0xfffffff0;
      if (uVar5 != 0) {
        (*pcVar7)(param_1 + 0x40,param_1 + 0x60,param_2,uVar5);
        param_3 = param_3 - uVar5;
        param_2 = (uint *)((int)param_2 + uVar5);
      }
      if (param_3 != 0) {
        if (param_3 - 1 < 0xf ||
            param_2 < (uint *)(param_1 + 0x50) && (uint *)(param_1 + 0x40) < param_2 + 4) {
          *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) ^ (byte)*param_2;
          if (((((param_3 != 1) &&
                (*(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) ^ *(byte *)((int)param_2 + 1)
                , param_3 != 2)) &&
               (*(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) ^ *(byte *)((int)param_2 + 2),
               param_3 != 3)) &&
              (((*(byte *)(param_1 + 0x43) = *(byte *)(param_1 + 0x43) ^ *(byte *)((int)param_2 + 3)
                , param_3 != 4 &&
                (*(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) ^ (byte)param_2[1],
                param_3 != 5)) &&
               ((*(byte *)(param_1 + 0x45) = *(byte *)(param_1 + 0x45) ^ *(byte *)((int)param_2 + 5)
                , param_3 != 6 &&
                ((*(byte *)(param_1 + 0x46) =
                       *(byte *)(param_1 + 0x46) ^ *(byte *)((int)param_2 + 6), param_3 != 7 &&
                 (*(byte *)(param_1 + 0x47) =
                       *(byte *)(param_1 + 0x47) ^ *(byte *)((int)param_2 + 7), param_3 != 8))))))))
             && ((*(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) ^ (byte)param_2[2],
                 param_3 != 9 &&
                 (((((*(byte *)(param_1 + 0x49) =
                           *(byte *)(param_1 + 0x49) ^ *(byte *)((int)param_2 + 9), param_3 != 10 &&
                     (*(byte *)(param_1 + 0x4a) =
                           *(byte *)(param_1 + 0x4a) ^ *(byte *)((int)param_2 + 10), param_3 != 0xb)
                     ) && (*(byte *)(param_1 + 0x4b) =
                                *(byte *)(param_1 + 0x4b) ^ *(byte *)((int)param_2 + 0xb),
                          param_3 != 0xc)) &&
                   ((*(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) ^ (byte)param_2[3],
                    param_3 != 0xd &&
                    (*(byte *)(param_1 + 0x4d) =
                          *(byte *)(param_1 + 0x4d) ^ *(byte *)((int)param_2 + 0xd), param_3 != 0xe)
                    ))) && (*(byte *)(param_1 + 0x4e) =
                                 *(byte *)(param_1 + 0x4e) ^ *(byte *)((int)param_2 + 0xe),
                           param_3 != 0xf)))))) {
            *(byte *)(param_1 + 0x4f) = *(byte *)((int)param_2 + 0xf) ^ *(byte *)(param_1 + 0x4f);
          }
        }
        else {
          uVar5 = param_2[1];
          uVar2 = param_2[2];
          uVar1 = param_2[3];
          *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) ^ *param_2;
          *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) ^ uVar5;
          *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) ^ uVar2;
          *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) ^ uVar1;
        }
      }
      uVar3 = 0;
      *(uint *)(param_1 + 0x16c) = param_3;
    }
  }
  else {
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}
