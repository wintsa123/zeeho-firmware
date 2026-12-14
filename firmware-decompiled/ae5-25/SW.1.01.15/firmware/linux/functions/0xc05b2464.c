// 功能：在 NAND 中搜索坏块表：按扫描块顺序读取页并与 BBT 签名比较，找到后返回索引。
// 名称：search_bbt
// 地址：0xc05b2464
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 search_bbt(int param_1,void *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iStack_3c;
  uint *puStack_38;
  uint uStack_34;
  int iStack_30;
  uint *puStack_2c;

  uVar4 = *(uint *)(param_1 + 0x2a4);
  uVar2 = uVar4 - *(int *)(param_1 + 0x29c);
  if ((*param_3 & 0x10) == 0) {
    iStack_3c = 1;
    uStack_34 = 0;
  }
  else {
    iStack_3c = -1;
    uStack_34 = (*(uint *)(param_1 + 8) >> (uVar4 & 0xff) |
                 *(uint *)(param_1 + 0xc) << (0x20 - uVar4 & 0xff) |
                *(uint *)(param_1 + 0xc) >> (uVar4 - 0x20 & 0xff)) - 1;
  }
  if ((int)(*param_3 << 0x18) < 0) {
    iStack_30 = *(int *)(param_1 + 0x2ac);
    if (iStack_30 < 1) {
      return 0;
    }
    uStack_34 = uStack_34 &
                (*(uint *)(param_1 + 0x2b0) >> (uVar4 & 0xff) |
                 *(uint *)(param_1 + 0x2b4) << (0x20 - uVar4 & 0xff) |
                *(uint *)(param_1 + 0x2b4) >> (uVar4 - 0x20 & 0xff)) - 1;
  }
  else {
    iStack_30 = 1;
  }
  puVar5 = param_3 + 1;
  puStack_38 = param_3;
  do {
    *(undefined1 *)(puStack_38 + 0xb) = 0;
    *puVar5 = 0xffffffff;
    if (0 < (int)param_3[0xe]) {
      iVar6 = *(int *)(param_1 + 0x14);
      iVar7 = 0;
      uVar4 = uStack_34;
      do {
        uVar3 = *(uint *)(param_1 + 0x2a4);
        scan_read(param_1,param_2,uVar4 << (uVar3 & 0xff),
                  uVar4 >> (0x20 - uVar3 & 0xff) |
                  ((int)uVar4 >> 0x1f) << (uVar3 & 0xff) | uVar4 << (uVar3 - 0x20 & 0xff),iVar6,
                  param_3);
        uVar3 = *param_3;
        iVar6 = *(int *)(param_1 + 0x14);
        if ((uVar3 & 0x40000) == 0) {
          iVar1 = memcmp((void *)(param_3[9] + iVar6 + (int)param_2),(void *)param_3[0x10],
                         param_3[0xd]);
          if (iVar1 == 0) {
            *puVar5 = uVar4 << (uVar2 & 0xff);
            if ((int)(uVar3 << 0x17) < 0) {
              uVar4 = param_3[10] + *(int *)(param_1 + 0x14);
              goto LAB_c05b2558;
            }
            break;
          }
        }
        else {
          iVar1 = memcmp(param_2,(void *)param_3[0x10],param_3[0xd]);
          if (iVar1 == 0) {
            *puVar5 = uVar4 << (uVar2 & 0xff);
            if ((int)(uVar3 << 0x17) < 0) {
              uVar4 = param_3[10];
LAB_c05b2558:
              *(undefined1 *)(puStack_38 + 0xb) = *(undefined1 *)((int)param_2 + uVar4);
            }
            break;
          }
        }
        iVar7 = iVar7 + 1;
        uVar4 = uVar4 + iStack_3c;
      } while (iVar7 < (int)param_3[0xe]);
    }
    uVar4 = *(uint *)(param_1 + 0x2a4);
    puStack_38 = (uint *)((int)puStack_38 + 1);
    uStack_34 = uStack_34 +
                (*(uint *)(param_1 + 0x2b0) >> (uVar4 & 0xff) |
                 *(uint *)(param_1 + 0x2b4) << (0x20 - uVar4 & 0xff) |
                *(uint *)(param_1 + 0x2b4) >> (uVar4 - 0x20 & 0xff));
    puVar5 = puVar5 + 1;
    if (iStack_30 <= (int)puStack_38 - (int)param_3) {
      iVar6 = 0;
      puStack_2c = param_3 + 1;
      do {
        if (*puStack_2c == 0xffffffff) {
          printk(&DAT_c076ee9c,iVar6);
        }
        else {
          printk(&DAT_c076eec8,*puStack_2c,*(undefined1 *)((int)param_3 + iVar6 + 0x2c));
        }
        iVar6 = iVar6 + 1;
        puStack_2c = puStack_2c + 1;
      } while (iStack_30 != iVar6);
      return 0;
    }
  } while( true );
}
