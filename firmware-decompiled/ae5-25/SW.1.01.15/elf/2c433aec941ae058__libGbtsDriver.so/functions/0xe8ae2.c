// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e8ae2
// 地址：0xe8ae2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000e8ae2(uint param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  int local_58;
  uint local_44;
  char *local_40;
  undefined1 *local_3c;
  uint local_38;
  undefined2 local_34 [2];
  undefined4 *local_30;
  undefined2 *local_2c;
  ushort local_28 [6];
  undefined *local_1c;

  iVar7 = FUN_000e89b2(param_1,local_34,&local_40);
  if (iVar7 != 0) {
    if (iVar7 == 9) {
      bVar1 = *(byte *)(param_1 + 0x16);
      iVar7 = (uint)bVar1 * 2;
      (&DAT_00057a34)[iVar7] = *(undefined1 *)(param_1 + 0x10);
      (&DAT_00057a35)[iVar7] = *(undefined1 *)(param_1 + 0x11);
      *(undefined2 *)((uint)bVar1 * 0x28 + 0x27a) = *(undefined2 *)(&DAT_00057a34 + iVar7);
      return 0;
    }
    return iVar7;
  }
  DAT_00057a24 = *(char *)(param_1 + 0x15);
  if (DAT_00057a24 == '\0') {
    FUN_000e7a4a(1);
    DAT_00057a25 = '\x01';
    DAT_00057a26 = 0;
    DAT_00057a18 = local_34[0];
  }
  else {
    if (*(char *)(param_1 + 0x16) != '\0') {
      if (*(char *)(param_1 + 0x16) != '\x01') {
        return 0x12;
      }
      FUN_000e7a4a(2);
      local_58 = 1;
      DAT_00057a26 = 2;
      DAT_00057a1a = local_34[0];
      FUN_000e7c78(1);
      puVar11 = &DAT_00057a38;
      local_30 = &DAT_00057a70;
      goto LAB_000e8b72;
    }
    FUN_000e7a4a(2);
    DAT_00057a25 = '\x02';
    DAT_00057a18 = local_34[0];
  }
  local_58 = 0;
  FUN_000e7c78(0);
  puVar11 = (undefined4 *)&LAB_0001ad30;
  local_30 = (undefined4 *)0x1b530;
LAB_000e8b72:
  cVar2 = *(char *)(param_1 + 4);
  *(char *)((int)puVar11 + 0x2e) = cVar2;
  *(undefined1 *)(puVar11 + 0xb) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)((int)puVar11 + 0x2d) = *(undefined1 *)(param_1 + 6);
  uVar8 = thunk_EXT_FUN_100b854e((uint)*(byte *)(param_1 + 8) << 5,10);
  puVar11[4] = uVar8;
  *(undefined1 *)(puVar11 + 5) = *(undefined1 *)(param_1 + 9);
  *(undefined1 *)((int)puVar11 + 0x15) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)puVar11 + 0x16) = *(undefined1 *)(param_1 + 0xb);
  puVar11[6] = 0;
  *(undefined2 *)((int)puVar11 + 0x32) = 0;
  if ((cVar2 == '\x04') && (DAT_00057326 == '\x7f')) {
    FUN_000ee52a();
  }
  else {
    FUN_000ee558();
  }
  uVar3 = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)(puVar11 + 0xc) = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)((int)local_30 + 0x3a) = uVar3;
  (&DAT_00057a34)[local_58 * 2] = *(undefined1 *)(param_1 + 0x10);
  (&DAT_00057a35)[local_58 * 2] = *(undefined1 *)(param_1 + 0x11);
  local_44 = (uint)*(ushort *)(param_1 + 0x17);
  local_38 = local_44;
  local_1c = &DAT_00111206;
  local_28[2] = 0x8199;
  local_28[3] = 0x742;
  local_28[0] = 0x3174;
  local_28[1] = 0x5761;
  local_28[4] = 0x4224;
  local_28[5] = 0x60b4;
  uVar12 = thunk_EXT_FUN_100b854e(local_44,5);
  local_38 = (int)uVar12 + local_38 * 3;
  local_3c = (undefined1 *)(param_1 & 0xffff0000 | (uint)local_28[(int)((ulonglong)uVar12 >> 0x20)])
  ;
  if (local_1c != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  DAT_00057a1c = local_38;
  DAT_00057a20 = (uint)local_3c;
  FUN_0001a902(*(undefined1 *)((int)puVar11 + 0x2e));
  uVar5 = 0;
  if (_LAB_0001e1f0 != (code *)0x0) {
    uVar5 = (*_LAB_0001e1f0)();
  }
  *(undefined1 *)((int)puVar11 + 0x2f) = uVar5;
  uVar6 = 0;
  if (_LAB_0001e208 != (code *)0x0) {
    uVar6 = (*_LAB_0001e208)();
  }
  *(undefined2 *)((int)local_30 + 0x3e) = uVar6;
  local_3c = &LAB_0001ad50;
  if (((DAT_00057a24 != '\0') && (local_58 != 0)) && (DAT_00057a25 == '\0')) {
    LAB_0001ad44_1 = *(undefined1 *)((int)puVar11 + 0x15);
    LAB_0001ad46 = *(undefined1 *)((int)puVar11 + 0x16);
    _LAB_0001ad48 = 0;
    LAB_0001ad5e = *(undefined1 *)((int)puVar11 + 0x2e);
    LAB_0001ad5c = *(undefined1 *)(puVar11 + 0xb);
    LAB_0001ad5c_1 = *(undefined1 *)((int)puVar11 + 0x2d);
    LAB_0001ad44 = *(undefined1 *)(puVar11 + 5);
    _LAB_0001ad60 = *(undefined2 *)(puVar11 + 0xc);
    _LAB_0001ad62 = *(undefined2 *)((int)puVar11 + 0x32);
    _LAB_0001ad64 = 0;
    LAB_0001ad5e_1 = *(undefined1 *)((int)puVar11 + 0x2f);
    uRam0001b56e = *(undefined2 *)((int)local_30 + 0x3e);
                    /* WARNING: Read-only address (ram,0x0001b56e) is written */
  }
  iVar7 = 0;
  if (*(char *)(param_1 + 0x14) != '\0') {
    uVar10 = 0;
    local_2c = (undefined2 *)0x1cb78;
    do {
      if (((&DAT_00057a25)[uVar10] == '\x02') || ((&DAT_00057a25)[uVar10] == '\x01')) {
        if (uVar10 == 0) {
          puVar11 = (undefined4 *)&LAB_0001ad30;
        }
        else {
          puVar11 = &DAT_00057a38;
        }
        iVar7 = (*(code *)0x1209f0)((&DAT_00057a18)[uVar10],&local_40);
        if (iVar7 == 0) {
          if (local_40[0x1e6] == 'J') {
            iVar7 = 2;
            uVar9 = 0;
            uVar8 = 0xb;
          }
          else {
            local_30 = (undefined4 *)(uVar10 * 0x28);
            if (local_30[0x98] != 0) {
              if ((int)((uint)*(byte *)(local_30[0x98] + 0x2b6) << 0x1e) < 0) {
                iVar7 = 0xc;
                uVar9 = (uint)*(byte *)(*(int *)(uVar10 * 0x28 + 0x260) + 0x2b6);
                uVar8 = 4;
                goto LAB_000e8e9a;
              }
              (*(code *)0x44747261)(uVar10);
            }
            iVar7 = FUN_000e79ae(uVar10);
            if (iVar7 == 0) {
              (*(code *)0x65766972)(uVar10,local_40);
              puVar4 = local_30;
              *(undefined2 *)((int)local_30 + 0x27a) = *(undefined2 *)(&DAT_00057a34 + uVar10 * 2);
              uVar5 = 0;
              if (_LAB_0001e1f4 != (code *)0x0) {
                uVar5 = (*_LAB_0001e1f4)();
              }
              *(undefined1 *)(puVar4 + 0x9f) = uVar5;
              if (_LAB_0001e1f8 == (code *)0x0) {
                uVar5 = 0;
              }
              else {
                uVar5 = (*_LAB_0001e1f8)();
              }
              *(undefined1 *)((int)puVar4 + 0x27d) = uVar5;
              if (((*(short *)(local_40 + 0x222) == 0x61) && (*local_40 == '\0')) &&
                 (local_3c[0xe] == '\0')) {
                *(undefined2 *)((int)puVar4 + 0x27e) = 0x153;
              }
              else {
                *(undefined2 *)((int)puVar4 + 0x27e) = uVar3;
              }
              *(undefined2 *)((int)puVar4 + 0x282) = *local_2c;
              if (local_30[0x98] == 0) {
                uVar9 = *(uint *)(uVar10 * 0x28 + 0x260);
                iVar7 = 2;
                uVar8 = 5;
              }
              else if ((local_40[0x2b6] & 1U) == 0) {
                iVar7 = 0x1f;
                uVar9 = (uint)*(byte *)(*(int *)(uVar10 * 0x28 + 0x260) + 0x2b6);
                uVar8 = 6;
              }
              else if ((int)((uint)(byte)local_40[0x2b6] << 0x1e) < 0) {
                iVar7 = 0xc;
                uVar9 = (uint)*(byte *)(*(int *)(uVar10 * 0x28 + 0x260) + 0x2b6);
                uVar8 = 7;
              }
              else {
                (*(code *)0x6d695470)(local_40);
                if ((*(char *)((int)puVar11 + 0x2d) != '\n') ||
                   (*(char *)((int)puVar11 + 0x2e) != '\0')) {
                  (*(code *)0x74696e69)();
                  (*(code *)0x4c776f4c)();
                  if ((LAB_0001ad46_1 == '\x01') || (DAT_00057a4f == '\x01')) {
                    if (*(char *)((int)puVar11 + 0x17) == '\0') {
                      *(undefined1 *)((int)puVar11 + 0x17) = 1;
                    }
                  }
                  else {
                    iVar7 = (*(code *)0x70736342)();
                    if (iVar7 == 0) {
                      iVar7 = 0xc;
                      uVar9 = 0;
                      uVar10 = 0;
                      uVar8 = 9;
                      goto LAB_000e8e9a;
                    }
                    FUN_0001e51c(puVar11 + 7);
                    *puVar11 = 0;
                    puVar11[1] = 0;
                    /* WARNING: Read-only address (ram,0x00010558) is written */
                    DWORD_ARRAY_0001053c[7] = 0;
                    *(undefined2 *)(puVar11 + 0xd) = 0;
                    *(undefined1 *)((int)puVar11 + 0x17) = 1;
                    (*(code *)0x72640065)();
                    (*(code *)0x124c)(0x20,1000,0);
                  }
                  puVar4[0x9c] = 0;
                  puVar4[0x99] = 0;
                  *(undefined2 *)(puVar4 + 0x9d) = 4;
                  iVar7 = (*(code *)0x73435f72)(uVar10);
                  if ((iVar7 == 0) &&
                     (*(undefined2 *)(puVar4 + 0xa0) = 0, (&DAT_00057a25)[uVar10] != '\x01')) {
                    (&DAT_00057a25)[uVar10] = 3;
                    goto LAB_000e8f76;
                  }
                  break;
                }
                iVar7 = 0xc;
                uVar10 = (uint)*(byte *)((int)puVar11 + 0x2d);
                uVar9 = (uint)*(byte *)((int)puVar11 + 0x2e);
                uVar8 = 8;
              }
            }
            else {
              uVar10 = (uint)(byte)local_40[0x1e6];
              uVar9 = 0;
              uVar8 = 10;
            }
          }
LAB_000e8e9a:
          FUN_000e8928(uVar8,iVar7,uVar10,uVar9);
        }
        else {
          FUN_000e8928(3,iVar7,uVar10,(&DAT_00057a18)[uVar10]);
        }
        break;
      }
LAB_000e8f76:
      uVar10 = uVar10 + 1 & 0xff;
    } while (uVar10 < 2);
  }
  if (DAT_00057a24 != '\0') {
    DAT_00057a24 = 0;
    (*(code *)0)(local_40[0x1f2],2);
    (*(code *)0)(local_40[0x1f2],1);
    DAT_00057a24 = '\x01';
    FUN_000d0010(local_40[0x1f2],2);
  }
                    /* WARNING: Read-only address (ram,0x00010558) is written */
                    /* WARNING: Read-only address (ram,0x0001b56e) is written */
  return iVar7;
}
