// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recv、direct_realloc、direct_messages_warn，使用字符串 "rtp_read_packet"，并访问全局量 LAB_0001b6e4，根据条件分支处理。
// 名称：FUN_0001b5e0
// 地址：0x1b5e0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b5e0(int param_1)

{
  undefined1 uVar3;
  undefined1 uVar2;
  undefined1 uVar1;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  ssize_t sVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  size_t __n;
  uint uVar11;
  size_t __n_00;
  uint uVar12;
  size_t sVar13;
  void *pvVar14;
  void *__buf;
  char *pcVar15;
  char *pcVar16;
  byte local_34;
  ushort local_33;
  undefined1 local_31;
  undefined4 local_30;

  pcVar16 = *(char **)(param_1 + 0x4c);
  do {
    do {
      do {
        sVar7 = recv(*(int *)(param_1 + 8),&local_34,1,0x100);
        if (sVar7 < 1) {
          return 0x192fa3c8;
        }
      } while (local_34 != 0x24);
      sVar7 = recv(*(int *)(param_1 + 8),&local_34,3,0x100);
      bVar5 = local_34;
      if (sVar7 < 3) {
        return 0x192fa3c8;
      }
      uVar12 = (local_33 & 0xff) << 8 | (uint)(local_33 >> 8);
    } while (uVar12 < 0xc);
    sVar7 = recv(*(int *)(param_1 + 8),&local_34,0xc,0x100);
    uVar10 = local_30;
    uVar6 = local_31;
    if (sVar7 < 0xc) {
      return 0x192fa3c8;
    }
    __n_00 = uVar12 - 0xc;
    uVar11 = (uint)*pcVar16;
    pcVar15 = pcVar16;
    if (uVar11 != 0) {
      do {
        if (uVar11 == ((byte)local_33 & 0x7f)) {
          if (uVar11 == 0x20) {
            sVar7 = recv(*(int *)(param_1 + 8),&local_34,1,0x100);
            if (sVar7 < 1) {
              return 0x192fa3c8;
            }
            __n_00 = uVar12 - 0xd;
            if ((local_34 & 4) == 0) {
              sVar13 = 3;
            }
            else {
              sVar13 = 7;
            }
          }
          else if ((int)uVar11 < 0x21) {
            if (uVar11 != 0xe) goto LAB_0001b6e4;
            sVar13 = 4;
          }
          else {
            if (uVar11 != 0x22) goto LAB_0001b6e4;
            sVar7 = recv(*(int *)(param_1 + 8),&local_34,1,0x100);
            if (sVar7 < 1) {
              return 0x192fa3c8;
            }
            __n_00 = uVar12 - 0xd;
            if ((int)((uint)local_34 << 0x18) < 0) {
              if ((local_34 & 0x40) == 0) {
                sVar13 = 7;
              }
              else {
                sVar13 = 0xb;
              }
            }
            else if ((local_34 & 0x40) == 0) {
              sVar13 = 3;
            }
            else {
              sVar13 = 7;
            }
          }
          goto LAB_0001b68e;
        }
        pcVar15 = pcVar15 + 0x10;
        uVar11 = (uint)*pcVar15;
      } while (uVar11 != 0);
    }
    sVar13 = __n_00;
    if (__n_00 != 0) {
LAB_0001b68e:
      do {
        __n = sVar13;
        if (0xb < (int)sVar13) {
          __n = 0xc;
        }
        sVar7 = recv(*(int *)(param_1 + 8),&local_34,__n,0x100);
        __n_00 = __n_00 - sVar7;
        if (sVar7 < 1) {
          return 0x192fa3c8;
        }
        sVar13 = sVar13 - sVar7;
      } while (sVar13 != 0);
LAB_0001b6e4:
      if (0 < (int)__n_00) {
        sVar13 = __n_00;
        if (*(char *)(param_1 + 0x51) != '\0') {
          if (pcVar15[1] == '\x01') {
            sVar13 = __n_00 + 0x13;
          }
          else {
            sVar13 = __n_00 + 0xc;
          }
        }
        pvVar8 = direct_realloc(*(void **)(param_1 + 0x20),*(int *)(param_1 + 0x24) + sVar13);
        *(void **)(param_1 + 0x20) = pvVar8;
        if (pvVar8 == (void *)0x0) {
          direct_messages_warn("rtp_read_packet","stream.c",0x64c,"out of memory");
          uVar10 = 0x192fa3b2;
        }
        else {
          iVar9 = *(int *)(param_1 + 0x24);
          *(size_t *)(param_1 + 0x24) = sVar13 + iVar9;
          pvVar14 = (void *)((int)pvVar8 + iVar9);
          __buf = pvVar14;
          if (*(char *)(param_1 + 0x51) != '\0') {
            uVar1 = (undefined1)((uint)uVar10 >> 0x18);
            uVar2 = (undefined1)((uint)uVar10 >> 0x10);
            uVar3 = (undefined1)((uint)uVar10 >> 8);
            if (pcVar15[1] == '\x01') {
              *(undefined1 *)((int)pvVar14 + 1) = 0;
              *(undefined1 *)((int)pvVar8 + iVar9) = 0;
              __buf = (void *)((int)pvVar14 + 0x13);
              bVar4 = (byte)(__n_00 >> 8) | 0x40;
              *(undefined1 *)((int)pvVar14 + 4) = 0;
              *(undefined1 *)((int)pvVar14 + 10) = 0;
              *(undefined1 *)((int)pvVar14 + 0xb) = 0;
              *(undefined1 *)((int)pvVar14 + 9) = uVar1;
              *(byte *)((int)pvVar14 + 5) = bVar5;
              *(undefined1 *)((int)pvVar14 + 0xd) = 1;
              *(undefined1 *)((int)pvVar14 + 0x12) = uVar6;
              *(char *)((int)pvVar14 + 3) = (char)(__n_00 + 0x13);
              *(char *)((int)pvVar14 + 2) = (char)(__n_00 + 0x13 >> 8);
              *(byte *)((int)pvVar14 + 0xe) = bVar4;
              *(byte *)((int)pvVar14 + 0x10) = bVar4;
              *(char *)((int)pvVar14 + 6) = (char)uVar10;
              *(undefined1 *)((int)pvVar14 + 7) = uVar3;
              *(undefined1 *)((int)pvVar14 + 8) = uVar2;
              *(undefined1 *)((int)pvVar14 + 0xc) = 0x81;
              *(char *)((int)pvVar14 + 0xf) = (char)__n_00;
              *(char *)((int)pvVar14 + 0x11) = (char)__n_00;
            }
            else {
              __buf = (void *)((int)pvVar14 + 0xc);
              *(undefined1 *)((int)pvVar14 + 1) = 0;
              *(undefined1 *)((int)pvVar8 + iVar9) = 0;
              *(undefined1 *)((int)pvVar14 + 4) = 0;
              *(undefined1 *)((int)pvVar14 + 10) = 0;
              *(undefined1 *)((int)pvVar14 + 0xb) = 0;
              *(byte *)((int)pvVar14 + 5) = bVar5;
              *(undefined1 *)((int)pvVar14 + 9) = uVar1;
              *(char *)((int)pvVar14 + 3) = (char)(__n_00 + 0xc);
              *(char *)((int)pvVar14 + 2) = (char)(__n_00 + 0xc >> 8);
              *(char *)((int)pvVar14 + 6) = (char)uVar10;
              *(undefined1 *)((int)pvVar14 + 7) = uVar3;
              *(undefined1 *)((int)pvVar14 + 8) = uVar2;
            }
          }
          do {
            sVar7 = recv(*(int *)(param_1 + 8),__buf,__n_00,0x100);
            __buf = (void *)((int)__buf + sVar7);
            if (sVar7 < 1) {
              return 0x192fa3c8;
            }
            __n_00 = __n_00 - sVar7;
          } while (__n_00 != 0);
          uVar10 = 0;
        }
        return uVar10;
      }
    }
  } while( true );
}
