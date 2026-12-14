// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032260、FUN_0003dc74、FUN_000233c8、FUN_0001c53c、memset，操作全局量 LAB_000423ba、LAB_000422e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00042288
// 地址：0x42288
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00042288(int param_1,uint param_2,int *param_3,uint param_4)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  size_t __n;
  undefined8 uVar11;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  if (param_2 < 2) {
    if (param_2 == 0) {
      iVar9 = FUN_00032260(0xc9f8);
      return iVar9;
    }
LAB_000423ba:
    iVar9 = *(int *)(param_1 + 0x2c);
    bVar8 = 0;
    if (iVar9 == 0) {
LAB_000422e2:
      uVar11 = (*DAT_00099380)(*(undefined4 *)(*(int *)(param_1 + 0xd4) + 0x2c),param_2,
                               *(byte *)(*(int *)(param_1 + 0xd4) + 0x21) & 3);
      iVar9 = (int)uVar11;
      if (iVar9 != 0) goto LAB_00042304;
      iVar3 = *(int *)(param_1 + 0xd4);
      if (*(char *)(iVar3 + 0x21) != '\x02') {
        iVar9 = (*DAT_0009937c)(*(undefined4 *)(iVar3 + 0x2c),(int)((ulonglong)uVar11 >> 0x20),0);
        if (*(int *)(iVar3 + 0x14) < iVar9) {
          for (iVar9 = *(int *)(iVar3 + 8); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x24)) {
            if ((*(short *)(iVar9 + 0x1a) == 0) &&
               (-1 < (int)((uint)*(ushort *)(iVar9 + 0x18) << 0x1c))) {
              *(int *)(iVar3 + 8) = iVar9;
              goto LAB_0004247a;
            }
          }
          iVar9 = *(int *)(iVar3 + 4);
          *(undefined4 *)(iVar3 + 8) = 0;
          for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x24)) {
            if (*(short *)(iVar9 + 0x1a) == 0) goto LAB_0004247a;
          }
        }
        goto LAB_0004248c;
      }
      iVar9 = 7;
      *param_3 = 0;
    }
  }
  else {
    if ((*(char *)(param_1 + 0x17) == '\0') ||
       ((*(char *)(param_1 + 0x11) != '\x01' && (-1 < (int)(param_4 << 0x1e))))) goto LAB_000423ba;
    iVar9 = *(int *)(param_1 + 0x2c);
    if (iVar9 == 0) {
      if (*(int *)(param_1 + 0xd8) != 0) {
        iVar9 = FUN_0003dc74(*(int *)(param_1 + 0xd8),param_2,&local_30);
        if (iVar9 == 0) {
          if (local_30 == 0) goto LAB_000424aa;
          goto LAB_000422e0;
        }
        goto LAB_000423c2;
      }
LAB_000424aa:
      uVar7 = *(uint *)(param_1 + 0xa0);
      uVar10 = param_2 - 1;
      pcVar4 = *(code **)(**(int **)(param_1 + 0x40) + 0x44);
      local_2c[0] = 0;
      iVar9 = (*pcVar4)(*(int **)(param_1 + 0x40),pcVar4,(int)((ulonglong)uVar7 * (ulonglong)uVar10)
                        ,uVar10 * ((int)uVar7 >> 0x1f) +
                         (int)((ulonglong)uVar7 * (ulonglong)uVar10 >> 0x20),uVar7,local_2c);
      if (iVar9 != 0) goto LAB_000423c2;
      if (local_2c[0] != 0) {
        if (((1 < *(byte *)(param_1 + 0x11)) || (*(char *)(param_1 + 0xd) != '\0')) &&
           (iVar9 = FUN_000233c8(param_1 + 0xd4,param_2), iVar9 != 0)) {
          lVar2 = (ulonglong)*(uint *)(param_1 + 0xa0) * (ulonglong)uVar10;
          pcVar4 = *(code **)(**(int **)(param_1 + 0x40) + 0x48);
          (*pcVar4)(*(int **)(param_1 + 0x40),pcVar4,(int)lVar2,
                    uVar10 * ((int)*(uint *)(param_1 + 0xa0) >> 0x1f) +
                    (int)((ulonglong)lVar2 >> 0x20),local_2c[0]);
          goto LAB_00042522;
        }
        iVar3 = local_2c[0];
        iVar9 = *(int *)(param_1 + 0x90);
        if (iVar9 == 0) {
          iVar9 = FUN_0001c53c(*(ushort *)(param_1 + 0x94) + 0x28,0);
          if (iVar9 == 0) {
            iVar9 = 7;
            lVar2 = (ulonglong)*(uint *)(param_1 + 0xa0) * (ulonglong)uVar10;
            pcVar4 = *(code **)(**(int **)(param_1 + 0x40) + 0x48);
            (*pcVar4)(*(int **)(param_1 + 0x40),pcVar4,(int)lVar2,
                      uVar10 * ((int)*(uint *)(param_1 + 0xa0) >> 0x1f) +
                      (int)((ulonglong)lVar2 >> 0x20),iVar3);
            goto LAB_000423c2;
          }
          *(int *)(iVar9 + 0x10) = param_1;
          *(undefined4 *)(iVar9 + 0x18) = 0x10020;
          *(int *)(iVar9 + 8) = iVar9 + 0x28;
        }
        else {
          uVar1 = *(ushort *)(param_1 + 0x94);
          *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar9 + 0xc);
          *(undefined4 *)(iVar9 + 0xc) = 0;
          memset(*(void **)(iVar9 + 8),0,(uint)uVar1);
        }
        iVar5 = *(int *)(param_1 + 0x80);
        *(uint *)(iVar9 + 0x14) = param_2;
        *(int *)(iVar9 + 4) = iVar3;
        *(int *)(param_1 + 0x80) = iVar5 + 1;
LAB_00042522:
        *param_3 = iVar9;
        return 0;
      }
LAB_000422e0:
      bVar8 = 1;
      goto LAB_000422e2;
    }
  }
  goto LAB_000423c2;
LAB_0004247a:
  iVar9 = (**(code **)(iVar3 + 0x24))(*(undefined4 *)(iVar3 + 0x28));
  if (iVar9 != 0 && iVar9 != 5) goto LAB_000423c2;
LAB_0004248c:
  iVar9 = (*DAT_00099380)(*(undefined4 *)(iVar3 + 0x2c),param_2,2);
  if (iVar9 != 0) {
LAB_00042304:
    iVar3 = FUN_0001aac8(*(undefined4 *)(param_1 + 0xd4),param_2,iVar9);
    param_4 = param_4 & 1;
    uVar7 = param_4 ^ 1;
    iVar9 = *(int *)(iVar3 + 0x10);
    *param_3 = iVar3;
    if (iVar9 == 0) {
      uVar7 = 0;
    }
    if (uVar7 != 0) {
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
      return 0;
    }
    *(int *)(iVar3 + 0x10) = param_1;
    if ((int)param_2 < 0) {
LAB_000423f8:
      iVar9 = FUN_00032260(0xca51);
    }
    else {
      __n = *(size_t *)(param_1 + 0xa0);
      iVar9 = FUN_0007d5b0(DAT_00099410,__n);
      if (iVar9 + 1U == param_2) goto LAB_000423f8;
      if (**(int **)(param_1 + 0x40) == 0) {
LAB_00042364:
        if (param_2 <= *(uint *)(param_1 + 0xa4)) {
          if (param_4 != 0) {
            if (DAT_0009a248 != (code *)0x0) {
              (*DAT_0009a248)();
            }
            if (param_2 <= *(uint *)(param_1 + 0x20)) {
              FUN_0001ce78(*(undefined4 *)(param_1 + 0x3c),param_2);
            }
            FUN_00023cd8(param_1 + 100,param_1 + 0x68,param_2);
            if (DAT_0009a24c != (code *)0x0) {
              (*DAT_0009a24c)();
            }
            __n = *(size_t *)(param_1 + 0xa0);
          }
          memset(*(void **)(iVar3 + 4),0,__n);
          return 0;
        }
        iVar9 = 0xd;
      }
      else {
        uVar7 = param_4;
        if (*(uint *)(param_1 + 0x1c) < param_2) {
          uVar7 = 1;
        }
        if (uVar7 != 0) goto LAB_00042364;
        bVar6 = (bool)(bVar8 ^ 1);
        if (*(int *)(param_1 + 0xd8) == 0) {
          bVar6 = false;
        }
        if ((!bVar6) ||
           (iVar9 = FUN_0003dc74(*(int *)(param_1 + 0xd8),param_2,&local_30), iVar9 == 0)) {
          *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
          iVar9 = FUN_0001af88(iVar3,local_30);
          if (iVar9 == 0) {
            return 0;
          }
        }
      }
    }
    FUN_00017c4c(iVar3);
    iVar3 = *(int *)(param_1 + 0x80);
    goto joined_r0x0004240e;
  }
  iVar9 = 7;
LAB_000423c2:
  iVar3 = *(int *)(param_1 + 0x80);
joined_r0x0004240e:
  if ((iVar3 == 0) && (*(int *)(*(int *)(param_1 + 0xd4) + 0xc) == 0)) {
    FUN_00042238(param_1);
  }
  *param_3 = 0;
  return iVar9;
}
