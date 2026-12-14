// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、stpcpy、strcpy、__xstat、open，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001f960
// 地址：0x1f960
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

uint FUN_0001f960(char *param_1,int param_2)

{
  char *__dest;
  int iVar1;
  ssize_t sVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  stat sStack_1078;
  char local_1020 [4100];

  local_1020[0] = '\0';
  local_1020[1] = '\0';
  local_1020[2] = '\0';
  local_1020[3] = '\0';
  memset(local_1020 + 4,0,0xffc);
  __dest = stpcpy(local_1020,CONFIG_DIRECTORY);
  strcpy(__dest,param_1);
  iVar1 = __xstat(3,local_1020,&sStack_1078);
  if (((-1 < iVar1) && ((uint)sStack_1078.st_size < 0xe01)) &&
     (iVar1 = open(local_1020,0), -1 < iVar1)) {
    hw_cfg_cb._40_4_ = malloc(0x1000);
    if ((void *)hw_cfg_cb._40_4_ == (void *)0x0) {
      close(iVar1);
    }
    else {
      sVar2 = read(iVar1,(void *)hw_cfg_cb._40_4_,sStack_1078.st_size);
      if (sStack_1078.st_size <= sVar2) {
        if (((*(int *)hw_cfg_cb._40_4_ == -0x78dc54ab) &&
            (uVar4 = (uint)*(ushort *)(hw_cfg_cb._40_4_ + 4), uVar4 == sStack_1078.st_size - 6U)) &&
           (hw_cfg_cb[0x3a] = false, uVar4 != 0)) {
          psVar5 = (short *)(hw_cfg_cb._40_4_ + 6);
          uVar3 = 0;
          if (param_2 == 0x30 || param_2 == 0x44) {
            if (param_2 == 0x3c) {
              do {
                if ((*psVar5 == 0x17a) || (*psVar5 == 0x1be)) {
                  if ((*(byte *)((int)psVar5 + 3) & 0x12) == 0x12) {
                    hw_cfg_cb[0x3a] = true;
                  }
                  else {
                    hw_cfg_cb[0x3a] = false;
                  }
                }
                uVar3 = uVar3 + *(byte *)(psVar5 + 1) + 3;
                psVar5 = (short *)((int)psVar5 + *(byte *)(psVar5 + 1) + 3);
              } while (uVar3 < uVar4);
            }
            else {
              do {
                if (*psVar5 == 0x1be) {
                  hw_cfg_cb[0x3a] = (*(byte *)((int)psVar5 + 3) & 0x12) == 0x12;
                }
                uVar3 = uVar3 + *(byte *)(psVar5 + 1) + 3;
                psVar5 = (short *)((int)psVar5 + *(byte *)(psVar5 + 1) + 3);
              } while (uVar3 < uVar4);
            }
          }
          else if (param_2 == 0x3c) {
            do {
              if (*psVar5 == 0x17a) {
                hw_cfg_cb[0x3a] = (*(byte *)((int)psVar5 + 3) & 0x12) == 0x12;
              }
              uVar3 = uVar3 + *(byte *)(psVar5 + 1) + 3;
              psVar5 = (short *)((int)psVar5 + *(byte *)(psVar5 + 1) + 3);
            } while (uVar3 < uVar4);
          }
          else {
            do {
              uVar3 = uVar3 + *(byte *)(psVar5 + 1) + 3;
              psVar5 = (short *)((int)psVar5 + *(byte *)(psVar5 + 1) + 3);
            } while (uVar3 < uVar4);
          }
        }
        close(iVar1);
        return sStack_1078.st_size;
      }
      free((void *)hw_cfg_cb._40_4_);
      close(iVar1);
    }
  }
  return 0;
}
