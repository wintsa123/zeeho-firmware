// 功能：实现 phydm_set_txagc：设置、写入或发送数据；调用 snprintf、phydm_api_set_txagc，使用字符串 "Write path-%d rate_idx-0x%x fail "，并访问全局量 LAB_000cd526，根据条件分支处理。
// 名称：phydm_set_txagc
// 地址：0xcd4ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_txagc(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint param3;
  uint uVar8;

  uVar5 = *(uint *)(param_1 + 0x50);
  if ((uVar5 & 0x3fef080) == 0) {
    return;
  }
  uVar8 = *param_3;
  uVar4 = *param_5;
  param3 = *(uint *)(param_2 + 4);
  if (*(byte *)(param_1 + 0x90) <= param3) {
    if (uVar8 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar8),uVar4 - uVar8,"Write path-%d rate_idx-0x%x fail\n",
                       param3,*(uint *)(param_2 + 8));
      uVar8 = uVar8 + iVar1;
    }
    goto LAB_000cd526;
  }
  if (*(char *)(param_2 + 8) != -1) {
    iVar1 = phydm_api_set_txagc(param_1,*(undefined4 *)(param_2 + 0xc),param3,*(char *)(param_2 + 8)
                                ,1);
    if (iVar1 == 0) {
      if (uVar8 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar8),uVar4 - uVar8,
                         "Write path-%d rate index-0x%x fail\n",*(int *)(param_2 + 4),
                         *(uint *)(param_2 + 8));
        uVar8 = uVar8 + iVar1;
      }
    }
    else if (uVar8 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar8),uVar4 - uVar8,
                       "Write path-%d rate_idx-0x%x = 0x%x\n",*(int *)(param_2 + 4),
                       *(uint *)(param_2 + 8),*(uint *)(param_2 + 0xc));
      uVar8 = uVar8 + iVar1;
    }
    goto LAB_000cd526;
  }
  if ((uVar5 & 0x82080) == 0) {
    if ((uVar5 & 0x21000) != 0) {
      uVar2 = *(uint *)(param_2 + 0xc);
      uVar6 = 1;
      uVar5 = 0;
      do {
        uVar3 = phydm_api_set_txagc(param_1,uVar2 & 0x3f,param3,uVar5 & 0xff,0);
        uVar6 = uVar6 & uVar3;
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x1c);
      goto LAB_000cd5a8;
    }
    if ((uVar5 & 0x8000) != 0) {
      uVar2 = *(uint *)(param_2 + 0xc);
      uVar6 = 1;
      uVar5 = 0;
      do {
        uVar3 = phydm_api_set_txagc(param_1,uVar2 & 0x7f,param3,uVar5 & 0xff,0);
        uVar6 = uVar6 & uVar3;
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x54);
      goto LAB_000cd5a8;
    }
    if ((uVar5 & 0x340000) != 0) {
      uVar2 = *(uint *)(param_2 + 0xc) & 0x7f;
      uVar6 = 1;
      uVar5 = 0;
      do {
        uVar3 = phydm_api_set_txagc(param_1,uVar2,param3,uVar5 & 0xff,0);
        uVar6 = uVar6 & uVar3;
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x1c);
      cVar7 = ',';
      do {
        uVar5 = phydm_api_set_txagc(param_1,uVar2,param3,cVar7,0);
        uVar6 = uVar6 & uVar5;
        cVar7 = cVar7 + '\x01';
      } while (cVar7 != '@');
      goto LAB_000cd5a8;
    }
    if ((uVar5 & 0xc00000) != 0) {
      uVar2 = *(uint *)(param_2 + 0xc);
      uVar6 = 1;
      uVar5 = 0;
      do {
        uVar3 = phydm_api_set_txagc(param_1,uVar2 & 0x3f,param3,uVar5 & 0xff,0);
        uVar6 = uVar6 & uVar3;
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x14);
      goto LAB_000cd5a8;
    }
    if ((uVar5 & 0x1000000) != 0) {
      uVar2 = *(uint *)(param_2 + 0xc);
      uVar6 = 1;
      uVar5 = 0;
      do {
        uVar3 = phydm_api_set_txagc(param_1,uVar2 & 0x7f,param3,uVar5 & 0xff,0);
        uVar6 = uVar6 & uVar3;
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x14);
      goto LAB_000cd5a8;
    }
  }
  else {
    uVar5 = *(uint *)(param_2 + 0xc) & 0x3f;
    uVar6 = 1;
    cVar7 = '\0';
    do {
      uVar2 = phydm_api_set_txagc(param_1,uVar5 << 0x10 | uVar5 << 0x18 | uVar5 | uVar5 << 8,param3,
                                  cVar7,0);
      uVar6 = uVar6 & uVar2;
      cVar7 = cVar7 + '\x04';
    } while (cVar7 != '@');
LAB_000cd5a8:
    if (uVar6 == 0) {
      if (uVar8 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar8),uVar4 - uVar8,"Write all TXAGC of path-%d fail\n"
                         ,*(int *)(param_2 + 4));
        uVar8 = uVar8 + iVar1;
      }
      goto LAB_000cd526;
    }
  }
  if (uVar8 < uVar4) {
    iVar1 = snprintf((char *)(param_4 + uVar8),uVar4 - uVar8,"Write all TXAGC of path-%d = 0x%x\n",
                     *(int *)(param_2 + 4),*(uint *)(param_2 + 0xc));
    uVar8 = uVar8 + iVar1;
  }
LAB_000cd526:
  *param_3 = uVar8;
  *param_5 = uVar4;
  return;
}
