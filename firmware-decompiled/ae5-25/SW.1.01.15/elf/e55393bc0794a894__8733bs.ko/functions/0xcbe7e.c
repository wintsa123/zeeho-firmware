// 功能：实现 phydm_per_tone_evm：处理相关业务逻辑；调用 sscanf、snprintf、printk、nround、odm_set_bb_reg，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：phydm_per_tone_evm
// 地址：0xcbe7e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_per_tone_evm(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint local_4c;
  int local_38;
  uint local_34 [4];

  uVar8 = *param_3;
  uVar13 = *param_5;
  local_38 = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  if ((*(uint *)(param_1 + 0x50) & 0xc31f19) == 0) {
    sscanf((char *)(param_2 + 0x10),"%d",&local_38);
    sscanf((char *)(param_2 + 0x20),"%d",local_34);
    sscanf((char *)(param_2 + 0x30),"%d",local_34 + 1);
    sscanf((char *)(param_2 + 0x40),"%d",local_34 + 2);
    uVar2 = local_34[0];
    iVar3 = local_38;
    if (*(char *)(param_1 + 0x118c) == '\0') {
      if (uVar8 < uVar13) {
        iVar3 = snprintf((char *)(param_4 + uVar8),uVar13 - uVar8,"No Link !!\n");
        uVar8 = uVar8 + iVar3;
      }
      *param_3 = uVar8;
      *param_5 = uVar13;
    }
    else {
      printk("ID=((%d)), BW=((%d)), fc=((CH-%d))\n",*(undefined1 *)(param_1 + 0x11e2),
             0x14 << **(sbyte **)(param_1 + 0x1118),**(undefined1 **)(param_1 + 0x111c));
      printk("avg_num =((%d)), round =((%d))\n",iVar3,uVar2);
      for (local_4c = 0; (local_4c & 0xff) < uVar2; local_4c = local_4c + 1) {
        printk("\nround((%d))\n",(local_4c & 0xff) + 1);
        cVar1 = **(char **)(param_1 + 0x1118);
        if (cVar1 == '\0') {
          iVar9 = 0xe4;
          do {
            odm_set_bb_reg(param_1,0x8c4,0xff8,iVar9);
            iVar10 = 0;
            iVar11 = 0;
            for (uVar12 = 0; (int)(uVar12 & 0xff) < iVar3; uVar12 = uVar12 + 1) {
              iVar6 = odm_read_4byte(param_1,0xf8c);
              iVar7 = (iVar6 << 8) >> 0x18;
              if (iVar7 == -0x80) {
                iVar7 = 0;
              }
              else {
                iVar7 = (iVar7 - ((iVar6 << 8) >> 0x1f)) * 0x800000 >> 0x18;
              }
              if (iVar6 >> 0x18 == -0x80) {
                iVar6 = 0;
              }
              else {
                iVar6 = (iVar6 >> 0x18) - (iVar6 >> 0x1f) >> 1;
              }
              iVar11 = iVar11 + iVar7;
              iVar10 = iVar10 + iVar6;
              ODM_delay_ms(1);
            }
            uVar4 = __aeabi_idiv(iVar10,iVar3);
            uVar5 = __aeabi_idiv(iVar11,iVar3);
            printk("Tone(-%-3d) RXEVM(1ss/2ss)=%d, %d\n",0x100 - iVar9,uVar5,uVar4);
            iVar9 = iVar9 + 1;
          } while (iVar9 != 0x100);
          iVar9 = 1;
          do {
            odm_set_bb_reg(param_1,0x8c4,0xff8,iVar9);
            iVar10 = 0;
            iVar11 = 0;
            for (uVar12 = 0; (int)(uVar12 & 0xff) < iVar3; uVar12 = uVar12 + 1) {
              iVar6 = odm_read_4byte(param_1,0xf8c);
              iVar7 = (iVar6 << 8) >> 0x18;
              if (iVar7 == -0x80) {
                iVar7 = 0;
              }
              else {
                iVar7 = (iVar7 - ((iVar6 << 8) >> 0x1f)) * 0x800000 >> 0x18;
              }
              if (iVar6 >> 0x18 == -0x80) {
                iVar6 = 0;
              }
              else {
                iVar6 = (iVar6 >> 0x18) - (iVar6 >> 0x1f) >> 1;
              }
              iVar11 = iVar11 + iVar7;
              iVar10 = iVar10 + iVar6;
              ODM_delay_ms(1);
            }
            uVar4 = __aeabi_idiv(iVar10,iVar3);
            uVar5 = __aeabi_idiv(iVar11,iVar3);
            printk("Tone(%-3d) RXEVM(1ss/2ss)=%d, %d\n",iVar9,uVar5,uVar4);
            iVar9 = iVar9 + 1;
          } while (iVar9 != 0x1d);
        }
        else if (cVar1 == '\x01') {
          iVar9 = 0xc6;
          do {
            odm_set_bb_reg(param_1,0x8c4,0xff8,iVar9);
            iVar10 = 0;
            iVar11 = 0;
            for (uVar12 = 0; (int)(uVar12 & 0xff) < iVar3; uVar12 = uVar12 + 1) {
              iVar6 = odm_read_4byte(param_1,0xf8c);
              iVar7 = (iVar6 << 8) >> 0x18;
              if (iVar7 == -0x80) {
                iVar7 = 0;
              }
              else {
                iVar7 = (iVar7 - ((iVar6 << 8) >> 0x1f)) * 0x800000 >> 0x18;
              }
              if (iVar6 >> 0x18 == -0x80) {
                iVar6 = 0;
              }
              else {
                iVar6 = (iVar6 >> 0x18) - (iVar6 >> 0x1f) >> 1;
              }
              iVar11 = iVar11 + iVar7;
              iVar10 = iVar10 + iVar6;
              ODM_delay_ms(1);
            }
            uVar4 = __aeabi_idiv(iVar10,iVar3);
            uVar5 = __aeabi_idiv(iVar11,iVar3);
            printk("Tone(-%-3d) RXEVM(1ss/2ss)=%d, %d\n",0x100 - iVar9,uVar5,uVar4);
            iVar9 = iVar9 + 1;
          } while (iVar9 != 0xff);
          iVar9 = 2;
          do {
            odm_set_bb_reg(param_1,0x8c4,0xff8,iVar9);
            iVar10 = 0;
            iVar11 = 0;
            for (uVar12 = 0; (int)(uVar12 & 0xff) < iVar3; uVar12 = uVar12 + 1) {
              iVar6 = odm_read_4byte(param_1,0xf8c);
              iVar7 = (iVar6 << 8) >> 0x18;
              if (iVar7 == -0x80) {
                iVar7 = 0;
              }
              else {
                iVar7 = (iVar7 - ((iVar6 << 8) >> 0x1f)) * 0x800000 >> 0x18;
              }
              if (iVar6 >> 0x18 == -0x80) {
                iVar6 = 0;
              }
              else {
                iVar6 = (iVar6 >> 0x18) - (iVar6 >> 0x1f) >> 1;
              }
              iVar11 = iVar11 + iVar7;
              iVar10 = iVar10 + iVar6;
              ODM_delay_ms(1);
            }
            uVar4 = __aeabi_idiv(iVar10,iVar3);
            uVar5 = __aeabi_idiv(iVar11,iVar3);
            printk("Tone(%-3d) RXEVM(1ss/2ss)=%d, %d\n",iVar9,uVar5,uVar4);
            iVar9 = iVar9 + 1;
          } while (iVar9 != 0x3b);
        }
        else if (cVar1 == '\x02') {
          iVar9 = 0x86;
          do {
            odm_set_bb_reg(param_1,0x8c4,0xff8,iVar9);
            iVar10 = 0;
            iVar11 = 0;
            for (uVar12 = 0; (int)(uVar12 & 0xff) < iVar3; uVar12 = uVar12 + 1) {
              iVar6 = odm_read_4byte(param_1,0xf8c);
              iVar7 = (iVar6 << 8) >> 0x18;
              if (iVar7 == -0x80) {
                iVar7 = 0;
              }
              else {
                iVar7 = (iVar7 - ((iVar6 << 8) >> 0x1f)) * 0x800000 >> 0x18;
              }
              if (iVar6 >> 0x18 == -0x80) {
                iVar6 = 0;
              }
              else {
                iVar6 = (iVar6 >> 0x18) - (iVar6 >> 0x1f) >> 1;
              }
              iVar11 = iVar11 + iVar7;
              iVar10 = iVar10 + iVar6;
              ODM_delay_ms(1);
            }
            uVar4 = __aeabi_idiv(iVar10,iVar3);
            uVar5 = __aeabi_idiv(iVar11,iVar3);
            printk("Tone(-%-3d) RXEVM(1ss/2ss)=%d, %d\n",0x100 - iVar9,uVar5,uVar4);
            iVar9 = iVar9 + 1;
          } while (iVar9 != 0xff);
          iVar9 = 2;
          do {
            odm_set_bb_reg(param_1,0x8c4,0xff8,iVar9);
            iVar10 = 0;
            iVar11 = 0;
            for (uVar12 = 0; (int)(uVar12 & 0xff) < iVar3; uVar12 = uVar12 + 1) {
              iVar6 = odm_read_4byte(param_1,0xf8c);
              iVar7 = (iVar6 << 8) >> 0x18;
              if (iVar7 == -0x80) {
                iVar7 = 0;
              }
              else {
                iVar7 = (iVar7 - ((iVar6 << 8) >> 0x1f)) * 0x800000 >> 0x18;
              }
              if (iVar6 >> 0x18 == -0x80) {
                iVar6 = 0;
              }
              else {
                iVar6 = (iVar6 >> 0x18) - (iVar6 >> 0x1f) >> 1;
              }
              iVar11 = iVar11 + iVar7;
              iVar10 = iVar10 + iVar6;
              ODM_delay_ms(1);
            }
            uVar4 = __aeabi_idiv(iVar10,iVar3);
            uVar5 = __aeabi_idiv(iVar11,iVar3);
            printk("Tone(%-3d) RXEVM (1ss/2ss)=%d, %d\n",iVar9,uVar5,uVar4);
            iVar9 = iVar9 + 1;
          } while (iVar9 != 0x7b);
        }
      }
      *param_3 = uVar8;
      *param_5 = uVar13;
    }
  }
  else {
    printk("n series not support yet !\n");
  }
  return;
}
