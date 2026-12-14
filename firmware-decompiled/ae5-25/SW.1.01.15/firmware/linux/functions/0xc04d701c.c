// 功能：读取 FAT 目录项的通用实现：循环读取目录块，解析长文件名与短项，构造名称并 filldir，按需 fat_iget 构造 inode，处理 EOF 与目录尾部分页。
// 名称：__fat_readdir
// 地址：0xc04d701c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __fat_readdir(int param_1,int param_2,undefined4 *param_3,byte param_4,int param_5)

{
  byte bVar1;
  bool bVar2;
  char *__s1;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  byte bStack_a4;
  undefined1 *puStack_98;
  byte bStack_8d;
  int iStack_8c;
  char *pcStack_88;
  int iStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined1 auStack_71 [77];

  iVar11 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(iVar11 + 600);
  iStack_84 = 0;
  bVar1 = *(byte *)(iVar6 + 0x78);
  mutex_lock();
  iVar9 = -((int)((uint)bVar1 << 0x1b) >> 0x1f);
  uStack_80 = param_3[2];
  iStack_7c = param_3[3];
  if (*(int *)(param_1 + 0x24) == 1) {
    if (uStack_80 == 0 && iStack_7c == 0) {
      iVar3 = (*(code *)*param_3)(param_3,".",1,(code *)*param_3,uStack_80,iStack_7c,
                                  *(undefined4 *)(*(int *)(*(int *)(param_2 + 0xc) + 0x28) + 0x24),0
                                  ,4);
      if (iVar3 == 0) {
        param_3[2] = 1;
        param_3[3] = 0;
        goto LAB_c04d7324;
      }
LAB_c04d742e:
      iVar3 = 0;
      goto LAB_c04d71fe;
    }
    if (iStack_7c == 0 && uStack_80 == 1) {
LAB_c04d7324:
      iVar3 = (*(code *)*param_3)(param_3,&DAT_c0755e34,2,(code *)*param_3,1,0,
                                  *(undefined4 *)
                                   (*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x10) + 0x28) + 0x24
                                   ),0,4);
      if (iVar3 != 0) goto LAB_c04d742e;
      param_3[2] = 2;
      param_3[3] = 0;
    }
    else if (iStack_7c != 0 || uStack_80 != 2) goto LAB_c04d705e;
    bVar2 = true;
    uStack_80 = 0;
    iStack_7c = 0;
  }
  else {
LAB_c04d705e:
    bVar2 = false;
    if ((uStack_80 & 0x1f) != 0) {
      iVar3 = -2;
      goto LAB_c04d71fe;
    }
  }
  bStack_a4 = (param_4 ^ 1) & (byte)iVar9;
  iStack_8c = 0;
LAB_c04d707e:
  if (((iStack_8c == 0) || (pcStack_88 == (char *)0x0)) ||
     (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 0x88) + -1 <=
      (int)pcStack_88 - *(int *)(iStack_8c + 0x1c) >> 5)) {
    iVar3 = fat__get_entry(param_1,&uStack_80,&iStack_8c,&pcStack_88);
    if (iVar3 != -1) goto LAB_c04d70b8;
LAB_c04d7428:
    iVar3 = 0;
LAB_c04d71d6:
    if ((bVar2) && (iStack_7c < (int)(uint)(uStack_80 < 2))) {
      param_3[2] = 2;
      param_3[3] = 0;
    }
    else {
      param_3[2] = uStack_80;
      param_3[3] = iStack_7c;
    }
    goto LAB_c04d71e4;
  }
  pcStack_88 = pcStack_88 + 0x20;
  bVar13 = 0xffffffdf < uStack_80;
  uStack_80 = uStack_80 + 0x20;
  iStack_7c = iStack_7c + (uint)bVar13;
LAB_c04d70b8:
  do {
    bStack_8d = 0;
    if (bStack_a4 == 0) {
      if (((int)((uint)(byte)pcStack_88[0xb] << 0x1c) < 0) ||
         (*pcStack_88 == -0x1b || *pcStack_88 == '\0')) goto LAB_c04d716e;
      if ((iVar9 == 0) || ((byte)pcStack_88[0xb] != 0xf)) goto LAB_c04d70da;
    }
    else {
      if (*pcStack_88 == -0x1b) goto LAB_c04d716e;
      if ((byte)pcStack_88[0xb] != 0xf) {
        uVar7 = ((byte)pcStack_88[0xb] & 0xf) >> 3;
        if (*pcStack_88 == '\0') {
          uVar7 = 1;
        }
        if (uVar7 == 0) goto LAB_c04d70da;
        goto LAB_c04d716e;
      }
    }
    iVar3 = fat_parse_long(param_1,&uStack_80,&iStack_8c,&pcStack_88,&iStack_84,&bStack_8d);
    if (iVar3 < 0) {
      iStack_8c = 0;
      goto LAB_c04d71d6;
    }
    if (iVar3 == 1) goto LAB_c04d716e;
  } while (iVar3 == 2);
  if (iVar3 == 3) goto LAB_c04d7428;
  if (bStack_8d == 0) {
LAB_c04d70da:
    iVar3 = fat_parse_short(iVar11,pcStack_88,auStack_71,(*(byte *)(iVar6 + 0x78) & 0xf) >> 3);
    if (iVar3 != 0) {
      puStack_98 = auStack_71;
      goto LAB_c04d70fc;
    }
  }
  else {
    puStack_98 = (undefined1 *)(iStack_84 + 0x20a);
    if ((int)((uint)*(byte *)(*(int *)(iVar11 + 600) + 0x78) << 0x1a) < 0) {
      iVar3 = utf16s_to_utf8s(iStack_84,0x105,0,puStack_98,0xdf6);
    }
    else {
      iVar3 = uni16_to_x8(iVar11,puStack_98,iStack_84,0xdf6,
                          *(undefined4 *)(*(int *)(iVar11 + 600) + 0x80));
    }
    if (param_5 != 0) {
      iVar8 = fat_parse_short(iVar11,pcStack_88,auStack_71,(*(byte *)(iVar6 + 0x78) & 0xf) >> 3);
      if (iVar8 == 0) goto LAB_c04d716e;
      *(int *)(param_5 + 0x1c) = iVar3;
      iVar3 = 0;
      *(undefined1 **)(param_5 + 0x18) = puStack_98;
      puStack_98 = (undefined1 *)0x0;
      *(int *)(param_5 + 0x24) = iVar8;
      *(undefined1 **)(param_5 + 0x20) = auStack_71;
    }
LAB_c04d70fc:
    __s1 = pcStack_88;
    uVar7 = uStack_80 + (bStack_8d + 1) * -0x20;
    iVar8 = iStack_7c - (uint)(uStack_80 < (bStack_8d + 1) * 0x20);
    if ((int)(uint)(uVar7 < 2) <= iVar8) {
      bVar2 = false;
    }
    if (bVar2) {
      uVar7 = 2;
      iVar8 = 0;
    }
    param_3[2] = uVar7;
    param_3[3] = iVar8;
    iVar8 = memcmp(pcStack_88,&DAT_c0758dd4,0xb);
    if (iVar8 == 0) {
      iVar3 = (*(code *)*param_3)(param_3,".",1,(code *)*param_3,param_3[2],param_3[3],
                                  *(undefined4 *)(*(int *)(*(int *)(param_2 + 0xc) + 0x28) + 0x24),0
                                  ,4);
    }
    else {
      iVar8 = memcmp(__s1,&DAT_c0758dc8,0xb);
      if (iVar8 != 0) {
        uVar12 = *(uint *)(*(int *)(iVar11 + 600) + 0x8c);
        uVar5 = *(uint *)(iStack_8c + 0x10);
        iVar8 = (int)__s1 - *(int *)(iStack_8c + 0x1c);
        uVar7 = iVar8 >> 0x1f;
        iVar8 = fat_iget(iVar11,uVar7,iVar8 >> 5 | uVar5 << (uVar12 & 0xff),
                         *(int *)(iStack_8c + 0x14) << (uVar12 & 0xff) |
                         uVar5 << (uVar12 - 0x20 & 0xff) | uVar5 >> (0x20 - uVar12 & 0xff) | uVar7);
        if (iVar8 == 0) {
          uVar10 = iunique(iVar11,1);
        }
        else {
          uVar10 = *(undefined4 *)(iVar8 + 0x24);
          iput();
        }
        if ((pcStack_88[0xb] & 0x10U) == 0) {
          uVar4 = 8;
        }
        else {
          uVar4 = 4;
        }
        iVar3 = (*(code *)*param_3)(param_3,puStack_98,iVar3,(code *)*param_3,param_3[2],param_3[3],
                                    uVar10,0,uVar4);
        if (iVar3 == 0) goto LAB_c04d716e;
LAB_c04d7250:
        iVar3 = 0;
LAB_c04d71e4:
        if (iStack_8c != 0) {
          __brelse();
        }
        if (iStack_84 != 0) {
          kmem_cache_free(DAT_c08009b8);
        }
LAB_c04d71fe:
        mutex_unlock(iVar6 + 0x40);
        return iVar3;
      }
      iVar3 = (*(code *)*param_3)(param_3,&DAT_c0755e34,2,(code *)*param_3,param_3[2],param_3[3],
                                  *(undefined4 *)
                                   (*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x10) + 0x28) + 0x24
                                   ),0,4);
    }
    if (iVar3 != 0) goto LAB_c04d7250;
  }
LAB_c04d716e:
  bVar2 = false;
  param_3[2] = uStack_80;
  param_3[3] = iStack_7c;
  goto LAB_c04d707e;
}
