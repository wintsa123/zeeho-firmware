// 功能：实现 CRYPTO_cbc128_encrypt：转换、编码或序列化数据；操作全局量 LAB_001179e8、LAB_00117d10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_cbc128_encrypt
// 地址：0x1178b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_cbc128_encrypt
               (ulonglong *param_1,ulonglong *param_2,uint param_3,undefined4 param_4,
               ulonglong *param_5,code *param_6)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  uint uVar4;
  int iVar5;
  ulonglong *puVar6;
  byte *pbVar7;
  uint uVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint local_34;

  if (param_3 == 0) {
    return;
  }
  if ((((uint)param_1 | (uint)param_2 | (uint)param_5) & 3) == 0) {
    if (0xf < param_3) {
      local_34 = param_3 - 0x10 >> 4;
      iVar5 = local_34 + 1;
      puVar9 = param_2 + iVar5 * 2;
      puVar2 = param_5;
      puVar10 = param_2;
      puVar3 = param_1;
      do {
        *(uint *)puVar10 = (uint)*puVar3 ^ (uint)*puVar2;
        *(uint *)((int)puVar10 + 4) = *(uint *)((int)puVar3 + 4) ^ *(uint *)((int)puVar2 + 4);
        *(uint *)(puVar10 + 1) = (uint)puVar3[1] ^ (uint)puVar2[1];
        *(uint *)((int)puVar10 + 0xc) = *(uint *)((int)puVar3 + 0xc) ^ *(uint *)((int)puVar2 + 0xc);
        (*param_6)(puVar10,puVar10,param_4);
        puVar6 = puVar10 + 2;
        puVar2 = puVar10;
        puVar10 = puVar6;
        puVar3 = puVar3 + 2;
      } while (puVar6 != puVar9);
      goto LAB_001179e8;
    }
LAB_00117d10:
    puVar3 = param_5;
  }
  else {
    if (param_3 < 0x10) goto LAB_00117d10;
    local_34 = param_3 - 0x10 >> 4;
    iVar5 = local_34 + 1;
    puVar9 = param_2 + iVar5 * 2;
    puVar2 = param_5;
    puVar10 = param_2;
    puVar3 = param_1;
    do {
      *(byte *)puVar10 = (byte)*puVar3 ^ (byte)*puVar2;
      *(byte *)((int)puVar10 + 1) = *(byte *)((int)puVar3 + 1) ^ *(byte *)((int)puVar2 + 1);
      *(byte *)((int)puVar10 + 2) = *(byte *)((int)puVar3 + 2) ^ *(byte *)((int)puVar2 + 2);
      *(byte *)((int)puVar10 + 3) = *(byte *)((int)puVar3 + 3) ^ *(byte *)((int)puVar2 + 3);
      *(byte *)((int)puVar10 + 4) = *(byte *)((int)puVar3 + 4) ^ *(byte *)((int)puVar2 + 4);
      *(byte *)((int)puVar10 + 5) = *(byte *)((int)puVar3 + 5) ^ *(byte *)((int)puVar2 + 5);
      *(byte *)((int)puVar10 + 6) = *(byte *)((int)puVar3 + 6) ^ *(byte *)((int)puVar2 + 6);
      *(byte *)((int)puVar10 + 7) = *(byte *)((int)puVar3 + 7) ^ *(byte *)((int)puVar2 + 7);
      *(byte *)(puVar10 + 1) = (byte)puVar3[1] ^ (byte)puVar2[1];
      *(byte *)((int)puVar10 + 9) = *(byte *)((int)puVar3 + 9) ^ *(byte *)((int)puVar2 + 9);
      *(byte *)((int)puVar10 + 10) = *(byte *)((int)puVar3 + 10) ^ *(byte *)((int)puVar2 + 10);
      *(byte *)((int)puVar10 + 0xb) = *(byte *)((int)puVar3 + 0xb) ^ *(byte *)((int)puVar2 + 0xb);
      *(byte *)((int)puVar10 + 0xc) = *(byte *)((int)puVar3 + 0xc) ^ *(byte *)((int)puVar2 + 0xc);
      *(byte *)((int)puVar10 + 0xd) = *(byte *)((int)puVar3 + 0xd) ^ *(byte *)((int)puVar2 + 0xd);
      *(byte *)((int)puVar10 + 0xe) = *(byte *)((int)puVar3 + 0xe) ^ *(byte *)((int)puVar2 + 0xe);
      *(byte *)((int)puVar10 + 0xf) = *(byte *)((int)puVar3 + 0xf) ^ *(byte *)((int)puVar2 + 0xf);
      (*param_6)(puVar10,puVar10,param_4);
      puVar6 = puVar10 + 2;
      puVar2 = puVar10;
      puVar10 = puVar6;
      puVar3 = puVar3 + 2;
    } while (puVar6 != puVar9);
LAB_001179e8:
    param_3 = param_3 & 0xf;
    param_1 = param_1 + iVar5 * 2;
    puVar2 = param_2 + local_34 * 2;
    puVar3 = puVar2;
    param_2 = puVar9;
    if (param_3 == 0) goto LAB_00117b68;
  }
  puVar2 = param_2;
  pbVar7 = (byte *)((int)puVar3 + (7 - (int)puVar2));
  if ((byte *)0xe < pbVar7) {
    pbVar7 = (byte *)((int)param_1 + (7 - (int)puVar2));
  }
  if (param_3 < 8 || pbVar7 < &DAT_0000000f) {
    *(byte *)puVar2 = (byte)*param_1 ^ (byte)*puVar3;
    if (((((param_3 == 1) ||
          (*(byte *)((int)puVar2 + 1) = *(byte *)((int)param_1 + 1) ^ *(byte *)((int)puVar3 + 1),
          param_3 == 2)) ||
         (*(byte *)((int)puVar2 + 2) = *(byte *)((int)param_1 + 2) ^ *(byte *)((int)puVar3 + 2),
         param_3 == 3)) ||
        (((*(byte *)((int)puVar2 + 3) = *(byte *)((int)param_1 + 3) ^ *(byte *)((int)puVar3 + 3),
          param_3 == 4 ||
          (*(byte *)((int)puVar2 + 4) = *(byte *)((int)param_1 + 4) ^ *(byte *)((int)puVar3 + 4),
          param_3 == 5)) ||
         ((*(byte *)((int)puVar2 + 5) = *(byte *)((int)param_1 + 5) ^ *(byte *)((int)puVar3 + 5),
          param_3 == 6 ||
          ((*(byte *)((int)puVar2 + 6) = *(byte *)((int)param_1 + 6) ^ *(byte *)((int)puVar3 + 6),
           param_3 < 8 ||
           (*(byte *)((int)puVar2 + 7) = *(byte *)((int)param_1 + 7) ^ *(byte *)((int)puVar3 + 7),
           param_3 < 9)))))))) ||
       ((*(byte *)(puVar2 + 1) = (byte)param_1[1] ^ (byte)puVar3[1], param_3 == 9 ||
        ((((*(byte *)((int)puVar2 + 9) = *(byte *)((int)param_1 + 9) ^ *(byte *)((int)puVar3 + 9),
           param_3 == 10 ||
           (*(byte *)((int)puVar2 + 10) = *(byte *)((int)param_1 + 10) ^ *(byte *)((int)puVar3 + 10)
           , param_3 == 0xb)) ||
          (*(byte *)((int)puVar2 + 0xb) =
                *(byte *)((int)param_1 + 0xb) ^ *(byte *)((int)puVar3 + 0xb), param_3 == 0xc)) ||
         ((*(byte *)((int)puVar2 + 0xc) =
                *(byte *)((int)param_1 + 0xc) ^ *(byte *)((int)puVar3 + 0xc), param_3 == 0xd ||
          (*(byte *)((int)puVar2 + 0xd) =
                *(byte *)((int)param_1 + 0xd) ^ *(byte *)((int)puVar3 + 0xd), param_3 != 0xf))))))))
    {
LAB_00117c72:
      if (param_3 == 0) {
        param_3 = 1;
      }
      pbVar13 = (byte *)((int)puVar3 + param_3 + 8);
      pbVar12 = (byte *)((int)puVar2 + param_3 + 8);
      pbVar11 = (byte *)((int)puVar2 + param_3);
      pbVar7 = (byte *)((int)puVar3 + param_3);
      if (0xf - param_3 < 9 || pbVar11 < pbVar13 && pbVar7 < pbVar12) goto LAB_00117ab8;
      *(undefined8 *)pbVar11 = *(undefined8 *)pbVar7;
      if (param_3 != 8) {
        *pbVar12 = *pbVar13;
        if (param_3 != 7) {
          *(byte *)((int)puVar2 + param_3 + 9) = *(byte *)((int)puVar3 + param_3 + 9);
          if (param_3 != 6) {
            *(byte *)((int)puVar2 + param_3 + 10) = *(byte *)((int)puVar3 + param_3 + 10);
            if (param_3 != 5) {
              *(byte *)((int)puVar2 + param_3 + 0xb) = *(byte *)((int)puVar3 + param_3 + 0xb);
              if (param_3 != 4) {
                *(byte *)((int)puVar2 + param_3 + 0xc) = *(byte *)((int)puVar3 + param_3 + 0xc);
                if (param_3 != 3) {
                  *(byte *)((int)puVar2 + param_3 + 0xd) = *(byte *)((int)puVar3 + param_3 + 0xd);
joined_r0x00117d0a:
                  if (param_3 == 1) {
                    *(byte *)((int)puVar2 + 0xf) = *(byte *)((int)puVar3 + 0xf);
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      *(byte *)((int)puVar2 + 0xe) = *(byte *)((int)param_1 + 0xe) ^ *(byte *)((int)puVar3 + 0xe);
      *(byte *)((int)puVar2 + 0xf) = *(byte *)((int)puVar3 + 0xf);
    }
  }
  else {
    *puVar2 = *param_1 ^ *puVar3;
    if (param_3 != 8) {
      *(byte *)(puVar2 + 1) = (byte)param_1[1] ^ (byte)puVar3[1];
      if (((param_3 < 10) ||
          (*(byte *)((int)puVar2 + 9) = *(byte *)((int)param_1 + 9) ^ *(byte *)((int)puVar3 + 9),
          param_3 == 10)) ||
         ((*(byte *)((int)puVar2 + 10) = *(byte *)((int)param_1 + 10) ^ *(byte *)((int)puVar3 + 10),
          param_3 == 0xb ||
          (((*(byte *)((int)puVar2 + 0xb) =
                  *(byte *)((int)param_1 + 0xb) ^ *(byte *)((int)puVar3 + 0xb), param_3 == 0xc ||
            (*(byte *)((int)puVar2 + 0xc) =
                  *(byte *)((int)param_1 + 0xc) ^ *(byte *)((int)puVar3 + 0xc), param_3 == 0xd)) ||
           (*(byte *)((int)puVar2 + 0xd) =
                 *(byte *)((int)param_1 + 0xd) ^ *(byte *)((int)puVar3 + 0xd), param_3 != 0xf))))))
      goto LAB_00117c72;
      *(byte *)((int)puVar2 + 0xe) = *(byte *)((int)param_1 + 0xe) ^ *(byte *)((int)puVar3 + 0xe);
    }
    if (param_3 == 0) {
      param_3 = 1;
    }
    pbVar11 = (byte *)((int)puVar2 + param_3);
    pbVar7 = (byte *)((int)puVar3 + param_3);
LAB_00117ab8:
    *pbVar11 = *pbVar7;
    if (param_3 != 0xf) {
      *(byte *)((int)puVar2 + param_3 + 1) = *(byte *)((int)puVar3 + param_3 + 1);
      if (param_3 != 0xe) {
        *(byte *)((int)puVar2 + param_3 + 2) = *(byte *)((int)puVar3 + param_3 + 2);
        if (param_3 != 0xd) {
          *(byte *)((int)puVar2 + param_3 + 3) = *(byte *)((int)puVar3 + param_3 + 3);
          if (param_3 != 0xc) {
            *(byte *)((int)puVar2 + param_3 + 4) = *(byte *)((int)puVar3 + param_3 + 4);
            if (param_3 != 0xb) {
              *(byte *)((int)puVar2 + param_3 + 5) = *(byte *)((int)puVar3 + param_3 + 5);
              if (param_3 != 10) {
                *(byte *)((int)puVar2 + param_3 + 6) = *(byte *)((int)puVar3 + param_3 + 6);
                if (param_3 != 9) {
                  *(byte *)((int)puVar2 + param_3 + 7) = *(byte *)((int)puVar3 + param_3 + 7);
                  if (param_3 != 8) {
                    *(byte *)((int)puVar2 + param_3 + 8) = *(byte *)((int)puVar3 + param_3 + 8);
                    if (param_3 != 7) {
                      *(byte *)((int)puVar2 + param_3 + 9) = *(byte *)((int)puVar3 + param_3 + 9);
                      if (param_3 != 6) {
                        *(byte *)((int)puVar2 + param_3 + 10) =
                             *(byte *)((int)puVar3 + param_3 + 10);
                        if (param_3 != 5) {
                          *(byte *)((int)puVar2 + param_3 + 0xb) =
                               *(byte *)((int)puVar3 + param_3 + 0xb);
                          if (param_3 != 4) {
                            *(byte *)((int)puVar2 + param_3 + 0xc) =
                                 *(byte *)((int)puVar3 + param_3 + 0xc);
                            if (param_3 != 3) {
                              *(byte *)((int)puVar2 + param_3 + 0xd) =
                                   *(byte *)((int)puVar3 + param_3 + 0xd);
                              goto joined_r0x00117d0a;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  (*param_6)(puVar2,puVar2,param_4);
LAB_00117b68:
  uVar4 = *(uint *)((int)puVar2 + 4);
  uVar1 = puVar2[1];
  uVar8 = *(uint *)((int)puVar2 + 0xc);
  *(uint *)param_5 = (uint)*puVar2;
  *(uint *)((int)param_5 + 4) = uVar4;
  *(uint *)(param_5 + 1) = (uint)uVar1;
  *(uint *)((int)param_5 + 0xc) = uVar8;
  return;
}
