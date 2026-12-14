// 功能：构造并写入对象头：读旧对象头保留名称，填充对象类型、父对象号、属性、别名/设备号与扩展属性（按需 nval_set/nval_del），经端序转换和校验后调用 yaffs_write_new_chunk 写新 chunk 并删除旧对象头 chunk，返回新 chunk 号。
// 名称：yaffs_update_oh
// 地址：0xc04f3468
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_update_oh(byte *param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                   int *param_6)

{
  code *pcVar1;
  byte bVar2;
  undefined4 *__s;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined1 auStack_1b8 [4];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  uint uStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_170 [72];
  char acStack_128 [260];

  iVar8 = *(int *)(param_1 + 8);
  builtin_strncpy(acStack_128,"silly old name",0xf);
  if ((((*param_1 & 8) == 0) || (*(byte **)(iVar8 + 0xda4) == param_1)) ||
     (iVar6 = 0, param_6 != (int *)0x0 || param_3 != 0)) {
    yaffs_check_gc(iVar8,0);
    yaffs_check_obj_details_loaded(param_1);
    __s = (undefined4 *)yaffs_get_temp_buffer(*(undefined4 *)(param_1 + 8));
    iVar10 = *(int *)(param_1 + 0x28);
    if (iVar10 < 1) {
      if (*(size_t *)(iVar8 + 0xc0) != 0) {
        mmioset(__s,0xff,*(size_t *)(iVar8 + 0xc0));
      }
    }
    else {
      iVar6 = yaffs_rd_chunk_tags_nand(iVar8,iVar10,__s,auStack_170);
      if (iVar6 == 1) {
        yaffs_verify_oh(param_1,__s,auStack_170,0);
        mmiocpy(acStack_128,(void *)((int)__s + 10),0x100);
        mmioset(__s,0xff,0x200);
      }
    }
    pcVar4 = (char *)((int)__s + 10);
    *__s = *(undefined4 *)(param_1 + 100);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    __s[0x7a] = param_5;
    __s[0x7e] = param_5;
    __s[0x43] = uVar5;
    yaffs_load_attribs_oh(__s,param_1);
    uVar5 = 0;
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x30);
    }
    __s[1] = uVar5;
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      if (iVar10 < 1) {
        __memzero(pcVar4,0x100);
      }
      else {
        mmiocpy(pcVar4,acStack_128,0x100);
      }
    }
    else {
      __memzero(pcVar4,0x100);
      strncpy(pcVar4,param_2,0xfe);
    }
    __s[0x7f] = param_4;
    iVar6 = *(int *)(param_1 + 100);
    if (iVar6 == 2) {
      pcVar4 = *(char **)(param_1 + 0x68);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "no alias";
      }
      strncpy((char *)(__s + 0x4b),pcVar4,0x9f);
      uVar5 = 0;
      *(undefined1 *)((int)__s + 0x1cb) = 0;
      uStack_1c8 = 0;
    }
    else if (iVar6 == 4) {
      uVar5 = 0;
      uStack_1c8 = 0;
      __s[0x4a] = *(undefined4 *)(param_1 + 0x6c);
    }
    else if (iVar6 == 1) {
      if (__s[1] - 3 < 2) {
        uVar5 = 0;
        uStack_1c8 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x70);
        uStack_1c8 = *(undefined4 *)(param_1 + 0x74);
      }
      __s[0x49] = uVar5;
      __s[0x7c] = uStack_1c8;
    }
    else {
      uVar5 = 0;
      uStack_1c8 = 0;
    }
    if (param_6 != (int *)0x0) {
      iVar9 = *(int *)(param_1 + 8);
      puVar3 = __s + 0x80;
      iVar6 = *(int *)(iVar9 + 0xc0) + -0x200;
      if (*param_6 == 0) {
        iStack_1c4 = nval_del(iVar9,puVar3,iVar6,param_6[1]);
      }
      else {
        iStack_1c4 = nval_set(iVar9,puVar3,iVar6,param_6[1],param_6[2],param_6[3],param_6[4]);
      }
      bVar2 = nval_hasvalues(iVar9,puVar3,iVar6);
      param_1[1] = (bVar2 & 1) << 5 | 0x10 | param_1[1] & 0xcf;
      param_6[5] = iStack_1c4;
    }
    __memzero(auStack_1b8,0x48);
    uStack_1b4 = *(undefined4 *)(param_1 + 0x30);
    uStack_19c = (uint)(byte)(param_1[2] + 1);
    param_1[2] = param_1[2] + 1;
    uStack_18c = __s[0x7f];
    uStack_1b0 = 0;
    uStack_194 = 1;
    uStack_190 = __s[1];
    uStack_17c = uStack_1c8;
    uStack_178 = __s[0x4a];
    uStack_184 = *(undefined4 *)(param_1 + 100);
    uStack_188 = (uint)(0 < (int)__s[0x7e]);
    uStack_180 = uVar5;
    yaffs_do_endian_oh(iVar8,__s);
    yaffs_verify_oh(param_1,__s,auStack_1b8,1);
    iVar6 = yaffs_write_new_chunk(iVar8,__s,auStack_1b8,0 < iVar10);
    if (__s != (undefined4 *)0x0) {
      yaffs_release_temp_buffer(iVar8,__s);
    }
    if (-1 < iVar6) {
      *(int *)(param_1 + 0x28) = iVar6;
      if (0 < iVar10) {
        yaffs_chunk_del_part_0(iVar8,iVar10,1,0xd5a);
      }
      iVar8 = *(int *)(param_1 + 8);
      if (0 < *(int *)(iVar8 + 0x20)) {
        iVar10 = 0;
        piVar7 = (int *)(*(int *)(iVar8 + 0xdb4) + 0xc);
        do {
          if ((param_1 == (byte *)piVar7[-3]) && (*piVar7 != 0)) goto LAB_c04f366c;
          iVar10 = iVar10 + 1;
          piVar7 = piVar7 + 7;
        } while (*(int *)(iVar8 + 0x20) != iVar10);
      }
      *param_1 = *param_1 & 0xbf;
LAB_c04f366c:
      if (param_4 != 0) {
        iVar10 = __udivsi3(iVar6,*(undefined4 *)(iVar8 + 0xc));
        if ((iVar10 < *(int *)(iVar8 + 0xf4)) || (*(int *)(iVar8 + 0xf8) < iVar10)) {
          if (DAT_c081a3c0 << 1 < 0) {
            printk(&DAT_c075b090,iVar10);
          }
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04f378e);
          (*pcVar1)();
        }
        iVar8 = *(int *)(iVar8 + 0x13c) + (iVar10 - *(int *)(iVar8 + 0xf4)) * 8;
        *(byte *)(iVar8 + 3) = *(byte *)(iVar8 + 3) | 0x80;
      }
    }
  }
  return iVar6;
}
