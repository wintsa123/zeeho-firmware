// 功能：实现 SSL_client_hello_get1_extensions_present：查询、读取或获取所需数据；调用 SUB168、VectorCompareEqual、VectorBitwiseSelect、undefined1、VectorSub，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_000372b2，根据条件分支处理。
// 名称：SSL_client_hello_get1_extensions_present
// 地址：0x37190
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_client_hello_get1_extensions_present(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined1 auVar1 [16];
  uint uVar2;
  void *ptr;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];

  iVar7 = *(int *)(param_1 + 0x5b0);
  if (iVar7 == 0) {
    return 0;
  }
  if (param_2 == (undefined4 *)0x0 || param_3 == (uint *)0x0) {
    return 0;
  }
  uVar2 = *(uint *)(iVar7 + 0x264);
  if (uVar2 == 0) {
    iVar7 = 0;
    uVar8 = 0;
    goto LAB_000372b2;
  }
  if (uVar2 - 1 < 10) {
    uVar5 = 0;
    uVar8 = 0;
LAB_0003722c:
    iVar7 = uVar5 * 0x18 + *(int *)(iVar7 + 0x268);
    if (*(int *)(iVar7 + 8) != 0) {
      uVar8 = uVar8 + 1;
    }
    if (uVar5 + 1 < uVar2) {
      if (*(int *)(iVar7 + 0x20) != 0) {
        uVar8 = uVar8 + 1;
      }
      if (uVar5 + 2 < uVar2) {
        if (*(int *)(iVar7 + 0x38) != 0) {
          uVar8 = uVar8 + 1;
        }
        if (uVar5 + 3 < uVar2) {
          if (*(int *)(iVar7 + 0x50) != 0) {
            uVar8 = uVar8 + 1;
          }
          if (uVar5 + 4 < uVar2) {
            if (*(int *)(iVar7 + 0x68) != 0) {
              uVar8 = uVar8 + 1;
            }
            if (uVar5 + 5 < uVar2) {
              if (*(int *)(iVar7 + 0x80) != 0) {
                uVar8 = uVar8 + 1;
              }
              if (uVar5 + 6 < uVar2) {
                if (*(int *)(iVar7 + 0x98) != 0) {
                  uVar8 = uVar8 + 1;
                }
                if (uVar5 + 7 < uVar2) {
                  if (*(int *)(iVar7 + 0xb0) != 0) {
                    uVar8 = uVar8 + 1;
                  }
                  if (uVar5 + 8 < uVar2) {
                    if (*(int *)(iVar7 + 200) != 0) {
                      uVar8 = uVar8 + 1;
                    }
                    if ((uVar5 + 9 < uVar2) && (*(int *)(iVar7 + 0xe0) != 0)) {
                      uVar8 = uVar8 + 1;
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
  else {
    iVar3 = *(int *)(iVar7 + 0x268) + 0x68;
    auVar11 = (undefined1  [16])0x0;
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0xffffffffffffffff;
    iVar6 = iVar3;
    do {
      iVar4 = iVar6 + 0x60;
      auVar9._4_4_ = *(undefined4 *)(iVar6 + -0x48);
      auVar9._0_4_ = *(undefined4 *)(iVar6 + -0x60);
      auVar9._8_4_ = *(undefined4 *)(iVar6 + -0x30);
      auVar9._12_4_ = *(undefined4 *)(iVar6 + -0x18);
      auVar9 = VectorCompareEqual((undefined1  [16])0x0,auVar9,4);
      auVar9 = VectorBitwiseSelect(auVar9,(undefined1  [16])0x0,
                                   *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1));
      auVar11 = VectorSub(auVar11,auVar9,4);
      iVar6 = iVar4;
    } while (iVar4 != (uVar2 >> 2) * 0x60 + iVar3);
    uVar10 = VectorAdd(auVar11._0_8_,auVar11._8_8_,4);
    uVar5 = uVar2 & 0xfffffffc;
    uVar10 = VectorPairwiseAdd(uVar10,uVar10,4);
    uVar8 = (uint)uVar10;
    if ((uVar2 & 3) != 0) goto LAB_0003722c;
  }
  iVar7 = uVar8 << 2;
LAB_000372b2:
  ptr = CRYPTO_malloc(iVar7,"ssl/ssl_lib.c",0x13a0);
  if (ptr == (void *)0x0) {
    ERR_put_error(0x14,0x273,0x41,"ssl/ssl_lib.c",0x13a1);
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x5b0);
  uVar2 = *(uint *)(iVar7 + 0x264);
  if (uVar2 != 0) {
    iVar6 = *(int *)(iVar7 + 0x268);
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      if (*(int *)(iVar6 + 8) != 0) {
        if (uVar8 <= *(uint *)(iVar6 + 0x14)) {
          CRYPTO_free(ptr);
          return 0;
        }
        *(undefined4 *)((int)ptr + *(uint *)(iVar6 + 0x14) * 4) = *(undefined4 *)(iVar6 + 0x10);
        uVar2 = *(uint *)(iVar7 + 0x264);
      }
      iVar6 = iVar6 + 0x18;
    } while (uVar5 < uVar2);
  }
  *param_2 = ptr;
  *param_3 = uVar8;
  return 1;
}
