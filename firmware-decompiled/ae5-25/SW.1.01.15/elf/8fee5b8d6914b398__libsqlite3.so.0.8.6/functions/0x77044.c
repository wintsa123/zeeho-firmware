// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022564、sqlite3_free、memset、sqlite3_value_int64、FUN_000763ec，操作全局量 LAB_00077202、LAB_0007719e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077044
// 地址：0x77044
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00077044(int *param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  size_t __n;
  undefined4 *__s;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;

  iVar8 = *param_1;
  iVar2 = param_1[4];
  local_38 = 0;
  *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 1;
  if (iVar2 != 0) {
    FUN_00022564(param_1 + 3,param_1 + 4);
  }
  sqlite3_free(param_1[8]);
  memset(param_1 + 1,0,0xf4);
  *param_1 = iVar8;
  param_1[2] = param_2;
  if (param_2 == 1) {
    uVar10 = sqlite3_value_int64(*param_5);
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    local_30 = 0;
    iVar2 = FUN_000763ec(iVar8,&local_34,(int)uVar10,uVar7,&local_34,&local_30);
    if ((iVar2 == 0) && (local_34 != 0)) {
      iVar6 = FUN_00076a2c(0,param_1,0);
      param_1[0x10] = local_34;
      *(undefined1 *)(iVar6 + 0x11) = 1;
      uVar4 = *(undefined4 *)(local_34 + 0x18);
      *(undefined8 *)(iVar6 + 8) = local_30;
      iVar2 = FUN_000225b4(iVar8,uVar4,(int)uVar10,uVar7,&local_38);
      *(char *)(iVar6 + 0x12) = (char)local_38;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
  else {
    iVar2 = FUN_000760f8(iVar8);
    if (iVar2 == 0 && 0 < param_4) {
      pvVar3 = (void *)sqlite3_malloc(param_4 * 0x18);
      param_1[3] = param_4;
      param_1[4] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_00077202:
        iVar2 = 7;
        goto LAB_0007719e;
      }
      memset(pvVar3,0,param_4 * 0x18);
      memset(param_1 + 0x15,0,(*(int *)(iVar8 + 0x18) + 1) * 4);
      iVar2 = 0;
      do {
        uVar5 = (uint)*(byte *)(param_3 + iVar2 * 2);
        iVar6 = param_1[4];
        iVar9 = iVar6 + iVar2 * 0x18;
        *(uint *)(iVar9 + 4) = uVar5;
        *(uint *)(iVar6 + iVar2 * 0x18) = *(byte *)(param_3 + 1 + iVar2 * 2) - 0x30;
        if (uVar5 < 0x46) {
          uVar7 = sqlite3_value_double(param_5[iVar2]);
          *(ulonglong *)(iVar9 + 8) = CONCAT44(extraout_s1,uVar7);
        }
        else {
          uVar7 = param_5[iVar2];
          iVar6 = sqlite3_value_type(uVar7);
          if ((iVar6 != 4) || (__n = sqlite3_value_bytes(uVar7), (int)__n < 0x28)) {
            iVar2 = 1;
            goto LAB_0007719e;
          }
          __s = (undefined4 *)sqlite3_malloc(__n + 0x50);
          if (__s == (undefined4 *)0x0) goto LAB_00077202;
          memset(__s,0,0x50);
          pvVar3 = (void *)sqlite3_value_blob(uVar7);
          memcpy(__s + 0x14,pvVar3,__n);
          if ((__s[0x19] * 3 + 8) * 4 != __n || __s[0x14] != -0x76edba55) {
            iVar2 = 1;
            sqlite3_free(__s);
            goto LAB_0007719e;
          }
          __s[1] = __s[0x19];
          __s[0x12] = __s[0x1a];
          *__s = __s[0x18];
          __s[2] = __s + 0x1c;
          if (__s[0x15] == 0) {
            uVar7 = __s[0x16];
            *(undefined4 *)(iVar9 + 4) = 0x47;
            *(undefined4 *)(iVar9 + 8) = uVar7;
          }
          else {
            *(undefined4 *)(iVar9 + 8) = __s[0x15];
          }
          *(undefined4 **)(iVar9 + 0x10) = __s;
          bVar1 = *(byte *)(iVar8 + 0x14);
          iVar6 = *(int *)(iVar8 + 0x18);
          __s[6] = param_1 + 0x15;
          __s[7] = (uint)bVar1 << 1;
          __s[9] = iVar6 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_4);
    }
    else if (iVar2 != 0) goto LAB_0007719e;
    iVar2 = FUN_00076a2c(0,param_1,*(int *)(iVar8 + 0x18) + 1U & 0xff);
    if (iVar2 == 0) {
      return 7;
    }
    *(undefined1 *)(iVar2 + 0x12) = 0;
    *(undefined1 *)(iVar2 + 0x11) = 1;
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    param_1[0x10] = 0;
    iVar2 = FUN_00076b24(param_1);
  }
LAB_0007719e:
  FUN_000764cc(iVar8,0);
  iVar6 = *(int *)(iVar8 + 0x24) + -1;
  *(int *)(iVar8 + 0x24) = iVar6;
  if (iVar6 == 0) {
    FUN_00056e10(iVar8);
    return iVar2;
  }
  return iVar2;
}
