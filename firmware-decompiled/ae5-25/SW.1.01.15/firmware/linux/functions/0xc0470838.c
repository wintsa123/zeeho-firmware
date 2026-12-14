// 功能：解析 shmem 挂载选项字符串：支持 size/nr_blocks/nr_inodes/mode/uid/gid 等键值，返回解析结果。
// 名称：shmem_parse_options
// 地址：0xc0470838
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 shmem_parse_options(char *param_1,uint *param_2,int param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ushort uVar3;
  char *pcVar4;
  char *__s;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  ulonglong uVar12;
  char *apcStack_2c [2];

  if (param_1 != (char *)0x0) {
LAB_c0470858:
    do {
      __s = param_1;
      do {
        pcVar4 = strchr(__s,0x2c);
        __s = pcVar4 + 1;
        if (pcVar4 == (char *)0x0) {
          __s = (char *)0x0;
          if (*param_1 != '\0') goto LAB_c0470876;
          goto LAB_c04708d8;
        }
      } while ((byte)pcVar4[1] - 0x30 < 10);
      *pcVar4 = '\0';
      if (*param_1 == '\0') goto joined_r0xc04708d6;
LAB_c0470876:
      pcVar4 = strchr(param_1,0x3d);
      if (pcVar4 == (char *)0x0) {
        printk(&DAT_c0752b10,param_1);
        return 1;
      }
      pcVar7 = pcVar4 + 1;
      *pcVar4 = '\0';
      iVar5 = strcmp(param_1,"size");
      if (iVar5 != 0) {
        iVar5 = strcmp(param_1,"nr_blocks");
        if (iVar5 == 0) {
          uVar6 = memparse(pcVar7,apcStack_2c);
          *param_2 = uVar6;
          cVar10 = *apcStack_2c[0];
joined_r0xc04709ac:
          if (cVar10 != '\0') {
LAB_c04709ae:
            printk(&DAT_c0752b74,pcVar7,param_1);
            return 1;
          }
        }
        else {
          iVar5 = strcmp(param_1,"nr_inodes");
          if (iVar5 == 0) {
            uVar6 = memparse(pcVar7,apcStack_2c);
            param_2[4] = uVar6;
            cVar10 = *apcStack_2c[0];
            goto joined_r0xc04709ac;
          }
          iVar5 = strcmp(param_1,"mode");
          if (iVar5 == 0) {
            if (param_3 != 0) goto joined_r0xc04708d6;
            uVar3 = simple_strtoul(pcVar7,apcStack_2c,8);
            *(ushort *)(param_2 + 6) = uVar3 & 0xfff;
            cVar10 = *apcStack_2c[0];
            goto joined_r0xc04709ac;
          }
          iVar5 = strcmp(param_1,"uid");
          if (iVar5 == 0) {
            if (param_3 == 0) {
              uVar6 = simple_strtoul(pcVar7,apcStack_2c,0);
              if (*apcStack_2c[0] != '\0') goto LAB_c04709ae;
              param_2[7] = uVar6;
              goto joined_r0xc0470a42;
            }
          }
          else {
            iVar5 = strcmp(param_1,"gid");
            if (iVar5 != 0) {
              printk(&DAT_c0752b54,param_1);
              return 1;
            }
            if (param_3 == 0) {
              uVar6 = simple_strtoul(pcVar7,apcStack_2c,0);
              if (*apcStack_2c[0] != '\0') goto LAB_c04709ae;
              param_2[8] = uVar6;
joined_r0xc0470a42:
              if (uVar6 == 0xffffffff) goto LAB_c04709ae;
            }
          }
        }
joined_r0xc04708d6:
        param_1 = __s;
        if (__s == (char *)0x0) break;
        goto LAB_c0470858;
      }
      uVar12 = memparse(pcVar7,apcStack_2c);
      cVar10 = *apcStack_2c[0];
      if (cVar10 == '%') {
        uVar1 = (uVar12 << 0xc & 0xffffffff) * (ulonglong)DAT_c08008e4;
        cVar10 = apcStack_2c[0][1];
        uVar8 = DAT_c08008e4 * (int)((uVar12 << 0xc) >> 0x20) + (int)(uVar1 >> 0x20);
        lVar2 = (uVar1 & 0xffffffff) * 0x70a3d70a;
        uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
        bVar11 = 0x8f5c28f5 < (uint)lVar2;
        uVar12 = (uVar1 & 0xffffffff) * 0xa3d70a3d +
                 (ulonglong)
                 CONCAT14(0x5c28f5c2 < uVar6 || CARRY4(uVar6 + 0xa3d70a3d,(uint)bVar11),
                          uVar6 + 0xa3d70a3d + (uint)bVar11);
        uVar6 = (uint)(uVar12 >> 0x20);
        uVar9 = (uint)((ulonglong)uVar8 * 0x70a3d70a + (uVar12 & 0xffffffff) >> 0x20);
        uVar12 = (ulonglong)uVar8 * 0xa3d70a3d +
                 (ulonglong)CONCAT14(CARRY4(uVar9,uVar6),uVar9 + uVar6) >> 6;
        apcStack_2c[0] = apcStack_2c[0] + 1;
      }
      if (cVar10 != '\0') goto LAB_c04709ae;
      *param_2 = (uint)(uVar12 + 0xfff) >> 0xc | (int)(uVar12 + 0xfff >> 0x20) * 0x100000;
      param_1 = __s;
    } while (__s != (char *)0x0);
  }
LAB_c04708d8:
  param_2[9] = 0;
  return 0;
}
