// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_000cf25a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000cf0d0
// 地址：0xcf0d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_000cf0d0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            size_t param_8)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  void *__s;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  size_t __n;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int local_38;
  int local_34;

  if (param_6 < param_7) {
    iVar2 = param_4;
    if (0 < param_4) {
      iVar2 = param_3;
    }
    if (0 < iVar2) {
      iVar2 = 0;
      uVar11 = (param_7 - param_6) * 8;
      if (uVar11 < 0x7ffffff8 && param_5 + param_6 != 0) {
        uVar10 = uVar11 + 8;
        iVar2 = param_5 + param_6;
      }
      else {
        uVar10 = 8;
      }
      local_34 = 0;
      uVar8 = 0;
      local_38 = param_1;
      do {
        iVar9 = 0;
        do {
          if ((int)uVar11 < (int)uVar8) {
            return 0xffffffff;
          }
          if (param_8 == 0) {
            uVar12 = 1;
            uVar5 = 0;
            do {
              uVar4 = uVar8 & 7;
              uVar3 = uVar8 + 4;
              uVar12 = uVar12 * 4;
              uVar6 = *(uint *)(iVar2 + (uVar8 >> 3));
              uVar8 = uVar3;
              if (uVar10 <= uVar3) {
                uVar8 = uVar10;
              }
              uVar4 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18) << uVar4) >> 0x1c;
              uVar5 = uVar4 | uVar5 << 4;
              bVar13 = 0x3f < uVar12;
              if (uVar12 < 0x41) {
                bVar13 = uVar12 <= uVar5;
              }
            } while (!bVar13);
            uVar4 = uVar4 & 3;
            if (uVar5 < 4) {
LAB_000cf25a:
              __n = 0x7fffffff;
            }
            else {
              __n = uVar5 >> 2;
            }
          }
          else {
            uVar5 = uVar8 >> 3;
            uVar4 = uVar8 & 7;
            uVar6 = -((int)(((uint)*(byte *)(iVar2 + uVar5) << uVar4) << 0x18) >> 0x1f);
            uVar12 = uVar6;
            if ((int)uVar8 < (int)uVar10) {
              uVar12 = uVar8 + 1;
              uVar4 = uVar12 & 7;
              uVar5 = uVar12 >> 3;
              if ((int)uVar12 < (int)uVar10) {
                uVar8 = uVar8 + 2;
              }
              else {
                uVar8 = uVar12;
              }
              pbVar1 = (byte *)(iVar2 + uVar5);
              if ((int)uVar12 < (int)uVar10) {
                uVar5 = uVar8 >> 3;
              }
              uVar3 = (uint)*pbVar1 << uVar4;
              if ((int)uVar12 < (int)uVar10) {
                uVar4 = uVar8 & 7;
              }
              uVar12 = (uVar3 & 0xff) >> 7;
            }
            if (uVar12 == 0) {
              uVar5 = *(uint *)(iVar2 + uVar5);
              uVar8 = uVar8 + 2;
              if (uVar10 <= uVar8) {
                uVar8 = uVar10;
              }
              uVar4 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                       uVar5 >> 0x18) << uVar4) >> 0x1e;
            }
            else {
              uVar5 = *(uint *)(iVar2 + uVar5);
              uVar8 = uVar8 + 8;
              if (uVar10 <= uVar8) {
                uVar8 = uVar10;
              }
              uVar4 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                       uVar5 >> 0x18) << uVar4) >> 0x18;
            }
            if (uVar6 == 0) {
              __n = param_8;
            }
            else {
              uVar5 = uVar8 >> 3;
              uVar6 = uVar8 & 7;
              pbVar1 = (byte *)(iVar2 + uVar5);
              uVar12 = uVar8;
              if ((int)uVar8 < (int)uVar10) {
                uVar12 = uVar8 + 1;
                uVar5 = uVar12 >> 3;
              }
              iVar7 = (uint)*pbVar1 << uVar6;
              if ((int)uVar8 < (int)uVar10) {
                uVar6 = uVar12 & 7;
              }
              if (iVar7 << 0x18 < 0) {
                uVar5 = *(uint *)(iVar2 + uVar5);
                uVar8 = uVar12 + 7;
                if (uVar10 <= uVar12 + 7) {
                  uVar8 = uVar10;
                }
                uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8
                         | uVar5 >> 0x18) << uVar6) >> 0x19;
                if (uVar5 == 0) goto LAB_000cf25a;
                __n = uVar5 + 9;
              }
              else {
                uVar5 = *(uint *)(iVar2 + uVar5);
                uVar8 = uVar12 + 3;
                if (uVar10 <= uVar12 + 3) {
                  uVar8 = uVar10;
                }
                __n = (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << uVar6) >> 0x1d) + 2;
              }
            }
          }
          if (param_3 - iVar9 <= (int)__n) {
            __n = param_3 - iVar9;
          }
          __s = (void *)(local_38 + iVar9);
          iVar9 = iVar9 + __n;
          memset(__s,uVar4,__n);
        } while (iVar9 < param_3);
        local_34 = local_34 + 1;
        if (param_4 <= local_34) {
          return 0;
        }
        local_38 = local_38 + param_2;
        if (((-uVar8 & 7) != 0) && (uVar8 = (-uVar8 & 7) + uVar8, uVar10 <= uVar8)) {
          uVar8 = uVar10;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}
