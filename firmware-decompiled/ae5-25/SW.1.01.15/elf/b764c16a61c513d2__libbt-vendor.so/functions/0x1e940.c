// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、stpcpy、strcpy、__xstat、open，操作全局量 LAB_0001ea0c、LAB_0001ea2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e940
// 地址：0x1e940
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

uint FUN_0001e940(char *param_1,int param_2)

{
  short sVar1;
  byte bVar2;
  char *__dest;
  int iVar3;
  ssize_t sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  stat sStack_1080;
  char local_1028 [4100];

  iVar9 = 0;
  local_1028[0] = '\0';
  local_1028[1] = '\0';
  local_1028[2] = '\0';
  local_1028[3] = '\0';
  memset(local_1028 + 4,0,0xffc);
  __dest = stpcpy(local_1028,CONFIG_DIRECTORY);
  strcpy(__dest,param_1);
  iVar3 = __xstat(3,local_1028,&sStack_1080);
  if (((-1 < iVar3) && ((uint)sStack_1080.st_size < 0xe01)) &&
     (iVar3 = open(local_1028,0), -1 < iVar3)) {
    hw_cfg_cb._40_4_ = malloc(0x1000);
    if ((void *)hw_cfg_cb._40_4_ == (void *)0x0) {
      close(iVar3);
    }
    else {
      sVar4 = read(iVar3,(void *)hw_cfg_cb._40_4_,sStack_1080.st_size);
      if (sStack_1080.st_size <= sVar4) {
        if (((*(int *)hw_cfg_cb._40_4_ == -0x78dc54ab) &&
            (uVar5 = (uint)*(ushort *)(hw_cfg_cb._40_4_ + 4), uVar5 == sStack_1080.st_size - 6U)) &&
           (hw_cfg_cb[0x3a] = 0, uVar5 != 0)) {
          psVar8 = (short *)(hw_cfg_cb._40_4_ + 6);
          uVar6 = 0;
          do {
            sVar1 = *psVar8;
            bVar2 = hw_cfg_cb[0x34];
            if (sVar1 == 0x17a) {
              if (param_2 != 0x3c) goto LAB_0001ea0c;
LAB_0001ea2c:
              if ((*(byte *)((int)psVar8 + 3) & 0x12) != 0x12) {
                hw_cfg_cb[0x3a] = 0;
                goto LAB_0001ea0c;
              }
              hw_cfg_cb[0x3a] = 1;
              uVar7 = (uint)*(byte *)(psVar8 + 1);
            }
            else {
              if (sVar1 == 0x1be) {
                if (param_2 == 0x30 || param_2 == 0x44) goto LAB_0001ea2c;
              }
              else if (sVar1 == 0xc) {
                uVar7 = (uint)*(byte *)(psVar8 + 1);
                iVar9 = (uint)*(byte *)((int)psVar8 + 5) * 0x10000 +
                        (uint)*(byte *)(psVar8 + 2) * 0x100 + (uint)*(byte *)((int)psVar8 + 3) +
                        (uint)*(byte *)(psVar8 + 3) * 0x1000000;
                if ((0xb < uVar7) &&
                   (bVar2 = hw_cfg_cb[0x34] | 0x80, (*(byte *)((int)psVar8 + 0xf) & 4) != 0)) {
                  bVar2 = hw_cfg_cb[0x34] | 0x81;
                }
                goto LAB_0001ea0e;
              }
LAB_0001ea0c:
              uVar7 = (uint)*(byte *)(psVar8 + 1);
            }
LAB_0001ea0e:
            hw_cfg_cb[0x34] = bVar2;
            uVar6 = uVar6 + uVar7 + 3;
            psVar8 = (short *)((int)psVar8 + uVar7 + 3);
          } while (uVar6 < uVar5);
        }
        else {
          iVar9 = 0;
        }
        hw_cfg_cb._4_4_ = iVar9;
        close(iVar3);
        return sStack_1080.st_size;
      }
      free((void *)hw_cfg_cb._40_4_);
      close(iVar3);
    }
  }
  return 0;
}
