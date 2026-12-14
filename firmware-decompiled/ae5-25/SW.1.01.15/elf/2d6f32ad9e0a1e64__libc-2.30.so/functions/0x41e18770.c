// 功能：实现 if_nameindex：处理相关业务逻辑；调用 FUN_41e18c3c、FUN_41e189b8、malloc、coprocessor_movefromRt、strndup，操作全局量 LAB_41e18888、LAB_41e188f6，根据条件分支处理，包含循环遍历。
// 名称：if_nameindex
// 地址：0x41e18770
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

if_nameindex * if_nameindex(void)

{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  if_nameindex *piVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  if_nameindex *__ptr;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_34;
  uint uStack_30;
  undefined4 uStack_2c;
  int *local_28;
  uint uStack_24;

  uStack_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = 0;
  local_28 = (int *)0x0;
  uStack_24 = uStack_30;
  iVar1 = FUN_41e18c3c(&local_34);
  if (iVar1 < 0) {
    return (if_nameindex *)0x0;
  }
  iVar1 = FUN_41e189b8(&local_34,0x12);
  piVar11 = local_28;
  if (iVar1 < 0) {
    __ptr = (if_nameindex *)0x0;
    goto LAB_41e18888;
  }
  if (local_28 == (int *)0x0) {
    piVar4 = malloc(8);
    __ptr = piVar4;
    if (piVar4 == (if_nameindex *)0x0) goto LAB_41e188f6;
  }
  else {
    iVar1 = 0;
    piVar10 = local_28;
    do {
      puVar6 = (uint *)piVar10[1];
      if (((puVar6 != (uint *)0x0) && (uVar5 = piVar10[2], 0xf < uVar5)) &&
         (uVar8 = *puVar6, uVar8 <= uVar5 && 0xf < uVar8)) {
        do {
          uVar8 = uVar8 + 3 & 0xfffffffc;
          uVar5 = uVar5 - uVar8;
          if ((puVar6[3] == uStack_30) && (puVar6[2] == piVar10[3])) {
            if ((short)puVar6[1] == 3) break;
            if ((short)puVar6[1] == 0x10) {
              iVar1 = iVar1 + 1;
            }
          }
          puVar6 = (uint *)((int)puVar6 + uVar8);
          if ((uVar5 < 0x10) || (uVar8 = *puVar6, uVar8 < 0x10 || uVar5 < uVar8)) break;
        } while( true );
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
    __ptr = malloc((iVar1 + 1) * 8);
    iVar1 = 0;
    if (__ptr == (if_nameindex *)0x0) {
LAB_41e188f6:
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      __ptr = (if_nameindex *)0x0;
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x69;
      goto LAB_41e18888;
    }
    do {
      puVar6 = (uint *)piVar11[1];
      if ((puVar6 != (uint *)0x0) && (uVar5 = piVar11[2], 0xf < uVar5)) {
        uVar8 = *puVar6;
        bVar12 = uVar5 == uVar8;
        if (uVar8 <= uVar5) {
          bVar12 = uVar8 == 0xf;
        }
        if ((uVar8 <= uVar5 && 0xe < uVar8) && !bVar12) {
          do {
            if ((puVar6[3] == uStack_30) && (puVar6[2] == piVar11[3])) {
              if ((short)puVar6[1] == 3) break;
              if ((short)puVar6[1] == 0x10) {
                puVar2 = puVar6 + 8;
                __ptr[iVar1].if_index = puVar6[5];
                uVar8 = uVar8 - 0x20;
                while (3 < uVar8) {
                  uVar7 = (uint)(ushort)*puVar2;
                  uVar9 = uVar7 + 3 & 0xfffffffc;
                  if ((uVar7 < 4) || (uVar8 < uVar7)) break;
                  if (*(ushort *)((int)puVar2 + 2) == 3) {
                    pcVar3 = strndup((char *)(puVar2 + 1),uVar7 - 4);
                    __ptr[iVar1].if_name = pcVar3;
                    if (pcVar3 == (char *)0x0) {
                      __ptr[iVar1].if_index = 0;
                      if_freenameindex(__ptr);
                      goto LAB_41e188f6;
                    }
                    break;
                  }
                  puVar2 = (uint *)((int)puVar2 + uVar9);
                  uVar8 = uVar8 - uVar9;
                }
                iVar1 = iVar1 + 1;
              }
            }
            uVar8 = *puVar6 + 3 & 0xfffffffc;
            uVar5 = uVar5 - uVar8;
            puVar6 = (uint *)((int)puVar6 + uVar8);
            if ((uVar5 < 0x10) || (uVar8 = *puVar6, uVar5 < uVar8 || uVar8 < 0x10)) break;
          } while( true );
        }
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
    piVar4 = __ptr + iVar1;
  }
  piVar4->if_index = 0;
  piVar4->if_name = (char *)0x0;
LAB_41e18888:
  FUN_41e18988(&local_34);
  FUN_41e18c2c(&local_34);
  return __ptr;
}
