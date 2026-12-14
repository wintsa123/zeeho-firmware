// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_00021edc、FUN_0002026a、malloc、FUN_00021a50，使用字符串 "Beacon Request: Invalid reporting detail: %d"，并访问全局量 DAT_000f17bc，根据条件分支处理。
// 名称：FUN_00021fac
// 地址：0x21fac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00021fac(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *__ptr;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  size_t __n;
  uint uVar5;
  uint __n_00;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  undefined2 uStack_44;
  undefined2 local_42;
  undefined2 uStack_40;
  undefined2 local_3e;
  undefined2 uStack_3c;
  undefined2 local_3a;
  undefined1 uStack_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined4 local_35;
  undefined1 local_31;
  undefined1 uStack_30;
  undefined1 local_2f;
  undefined2 local_2e;
  undefined2 uStack_2c;

  uVar13 = *(uint *)(param_3 + 0x84);
  if (uVar13 == 0) {
    uVar13 = *(uint *)(param_3 + 0x88);
  }
  iVar1 = memcmp((void *)(param_1 + 0xf34),&DAT_000f17bc,6);
  if (((iVar1 == 0) ||
      (iVar1 = memcmp((void *)(param_1 + 0xf34),(void *)(param_3 + 0x20),6), iVar1 == 0)) &&
     ((__n = *(size_t *)(param_1 + 0xf30), __n == 0 ||
      ((__n == *(size_t *)(param_3 + 0x4c) &&
       (iVar1 = memcmp((void *)(param_1 + 0xf10),(void *)(param_3 + 0x2c),__n), iVar1 == 0)))))) {
    puVar14 = (undefined1 *)(param_3 + 0x8c);
    iVar1 = FUN_00021edc(*(undefined4 *)(param_3 + 0x50),puVar14,uVar13,&uStack_44,
                         (int)&uStack_44 + 1,&uStack_38);
    if (-1 < iVar1) {
      local_3a = *(undefined2 *)(param_1 + 0xf00);
      local_42 = (undefined2)param_5;
      uStack_40 = (undefined2)((uint)param_5 >> 0x10);
      local_3e = (undefined2)param_6;
      uStack_3c = (undefined2)((uint)param_6 >> 0x10);
      local_37 = FUN_0002026a(*(undefined4 *)(param_3 + 0x60));
      local_36 = 0xff;
      local_2e = (undefined2)param_7;
      uStack_2c = (undefined2)((uint)param_7 >> 0x10);
      local_35 = *(undefined4 *)(param_3 + 0x20);
      local_31 = (undefined1)*(undefined2 *)(param_3 + 0x24);
      uStack_30 = (undefined1)((ushort)*(undefined2 *)(param_3 + 0x24) >> 8);
      local_2f = 0;
      bVar6 = 0;
      do {
        if (*(char *)(param_1 + 0xe39) == '\0') {
          iVar1 = 4;
        }
        else {
          iVar1 = 7;
        }
        __ptr = malloc(uVar13 + 0x28 + iVar1);
        if (__ptr == (undefined4 *)0x0) {
          return -1;
        }
        uVar16 = *(uint *)(param_1 + 0xf3c);
        *__ptr = CONCAT22(local_42,uStack_44);
        __ptr[1] = CONCAT22(local_3e,uStack_40);
        __ptr[2] = CONCAT22(local_3a,uStack_3c);
        __ptr[3] = CONCAT13((undefined1)local_35,CONCAT12(local_36,CONCAT11(local_37,uStack_38)));
        __ptr[4] = CONCAT13(local_31,local_35._1_3_);
        __ptr[5] = CONCAT22(local_2e,CONCAT11(local_2f,uStack_30));
        *(undefined2 *)(__ptr + 6) = uStack_2c;
        if (uVar16 < 3) {
          if (uVar16 == 0) {
            iVar11 = 0;
LAB_000221c6:
            *(undefined1 *)((int)__ptr + iVar11 + 0x1a) = 2;
            *(undefined1 *)((int)__ptr + iVar11 + 0x1b) = 2;
            *(undefined1 *)((int)__ptr + iVar11 + 0x1c) = 1;
            if ((*(int *)(param_1 + 0xf3c) == 0) || (uVar13 == 0)) {
              bVar7 = bVar6 & 0x7f;
            }
            else {
              bVar7 = bVar6 | 0x80;
            }
            *(byte *)((int)__ptr + iVar11 + 0x1d) = bVar7;
            if (*(char *)(param_1 + 0xe39) != '\0') {
              *(undefined1 *)((int)__ptr + iVar11 + 0x1e) = 0xa4;
              *(undefined1 *)((int)__ptr + iVar11 + 0x1f) = 1;
              *(undefined1 *)((int)__ptr + iVar11 + 0x20) = 0;
            }
            iVar11 = FUN_00021a50(param_2,*(undefined1 *)(param_1 + 0xe38),0,5,__ptr,
                                  iVar11 + iVar1 + 0x1a);
          }
          else {
            uVar5 = uVar13 + 0xe;
            if ((bVar6 == 0) && (uVar5 < 0xe)) goto LAB_000220b8;
            iVar8 = *(int *)(param_1 + 0xf40);
            *(undefined1 *)((int)__ptr + 0x1a) = 1;
            if (bVar6 == 0) {
              uVar4 = *(undefined4 *)(param_3 + 0x68);
              uVar9 = *(undefined4 *)(param_3 + 0x6c);
              puVar12 = __ptr + 10;
              *(char *)(__ptr + 8) = (char)uVar9;
              *(char *)((int)__ptr + 0x23) = (char)((uint)uVar9 >> 0x18);
              *(char *)((int)__ptr + 0x22) = (char)((uint)uVar9 >> 0x10);
              uVar10 = *(undefined4 *)(param_3 + 0x54);
              *(char *)((int)__ptr + 0x21) = (char)((uint)uVar9 >> 8);
              __ptr[7] = uVar4;
              __ptr[9] = uVar10;
            }
            else {
              puVar12 = __ptr + 7;
            }
            iVar11 = (int)__ptr + 0x1a;
            iVar15 = 0xda - ((int)puVar12 - iVar11);
            while (((2 < uVar13 && ((byte)puVar14[1] + 2 <= uVar13)) && (0 < iVar15))) {
              if ((uVar16 == 2) ||
                 ((iVar8 != 0 && (iVar2 = FUN_00021166(iVar8,*puVar14), iVar2 != 0)))) {
                bVar7 = puVar14[1];
                __n_00 = (uint)bVar7;
                if (((int)((iVar11 + uVar5) - (int)puVar12) <= (int)(__n_00 + 1)) ||
                   (iVar15 <= (int)(__n_00 + 1))) break;
                *(undefined1 *)puVar12 = *puVar14;
                *(byte *)((int)puVar12 + 1) = bVar7;
                pvVar3 = memcpy((undefined1 *)((int)puVar12 + 2),puVar14 + 2,__n_00);
                puVar12 = (undefined4 *)((int)pvVar3 + __n_00);
                iVar15 = iVar15 - (__n_00 + 2);
              }
              uVar13 = uVar13 + (-2 - (uint)(byte)puVar14[1]);
              puVar14 = puVar14 + (byte)puVar14[1] + 2;
            }
            iVar11 = (int)puVar12 - iVar11;
            *(char *)((int)__ptr + 0x1b) = (char)iVar11 + -2;
            if (-1 < iVar11) goto LAB_000221c6;
          }
        }
        else {
          FUN_000204c8(2,"Beacon Request: Invalid reporting detail: %d",uVar16);
LAB_000220b8:
          iVar11 = -1;
        }
        free(__ptr);
        if (iVar11 != 0) {
          return iVar11;
        }
      } while ((*(int *)(param_1 + 0xf3c) != 0) && (bVar6 = bVar6 + 1, 1 < uVar13));
    }
  }
  return 0;
}
