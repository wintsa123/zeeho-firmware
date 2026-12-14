// 功能：实现 lzo1x_1_11_compress：转换、编码或序列化数据；调用 memset、FUN_0001b278，操作全局量 LAB_0001b588、LAB_0001b656，根据条件分支处理，包含循环遍历。
// 名称：lzo1x_1_11_compress
// 地址：0x1b4f0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void lzo1x_1_11_compress(char *param_1,uint param_2,char *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  uint local_2c;

  local_2c = param_2;
  pcVar5 = param_3;
  if (0x14 < param_2) {
    uVar3 = param_2;
    if (0xbfff < param_2) {
      uVar3 = 0xc000;
    }
    pcVar8 = param_1 + uVar3;
    if ((pcVar8 < pcVar8 + (uVar3 >> 5)) && (pcVar8 < pcVar8 + (uVar3 >> 5))) {
      iVar4 = 0;
      uVar7 = param_2;
      pcVar6 = param_1;
      do {
        pcVar2 = pcVar8;
        uVar7 = uVar7 - uVar3;
        memset(param_5,0,0x1000);
        iVar4 = FUN_0001b278(pcVar6,uVar3,pcVar5,param_4,iVar4,param_5);
        pcVar5 = pcVar5 + *param_4;
        if (uVar7 < 0x15) break;
        uVar3 = uVar7;
        if (0xbfff < uVar7) {
          uVar3 = 0xc000;
        }
        pcVar8 = pcVar2 + uVar3;
        if (pcVar8 + (uVar3 + iVar4 >> 5) <= pcVar8) break;
        pcVar6 = pcVar2;
      } while (pcVar8 < pcVar8 + (uVar3 + iVar4 >> 5));
      local_2c = iVar4 + uVar7;
      goto LAB_0001b588;
    }
    if (param_2 < 0xef) {
      pcVar8 = param_3 + 1;
      *param_3 = (char)param_2 + '\x11';
      pcVar6 = param_1;
    }
    else {
LAB_0001b656:
      *pcVar5 = '\0';
      for (uVar3 = local_2c - 0x12; pcVar6 = pcVar5 + 1, 0xff < uVar3; uVar3 = uVar3 - 0xff) {
        *pcVar6 = '\0';
        pcVar5 = pcVar6;
      }
      pcVar8 = pcVar5 + 2;
      *pcVar6 = (char)uVar3;
      param_2 = local_2c;
      pcVar6 = param_1;
    }
    goto LAB_0001b5e8;
  }
LAB_0001b588:
  if (local_2c == 0) goto LAB_0001b58a;
  param_1 = param_1 + (param_2 - local_2c);
  bVar9 = local_2c == 0xee;
  if (local_2c < 0xef) {
    bVar9 = param_3 == pcVar5;
  }
  bVar1 = (byte)local_2c;
  param_2 = local_2c;
  pcVar6 = param_1;
  if (bVar9) {
    pcVar8 = pcVar5 + 1;
    *pcVar5 = bVar1 + 0x11;
    if (7 < local_2c) goto LAB_0001b5e8;
    pcVar6 = pcVar8;
    if (local_2c < 4) goto LAB_0001b5c8;
LAB_0001b690:
    pcVar8 = pcVar5 + 1;
    pcVar6 = pcVar8;
LAB_0001b61c:
    local_2c = local_2c - 4;
    *(undefined4 *)pcVar6 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pcVar6 = pcVar6 + 4;
LAB_0001b626:
    if (local_2c != 0) goto LAB_0001b5c8;
  }
  else {
    if (3 < local_2c) {
      if (0x12 < local_2c) {
        goto LAB_0001b656;
      }
      pcVar8 = pcVar5 + 1;
      *pcVar5 = bVar1 - 3;
      if (local_2c < 8) goto LAB_0001b690;
LAB_0001b5e8:
      iVar4 = (param_2 - 8 & 0xfffffff8) + 8;
      param_1 = pcVar6 + iVar4;
      pcVar5 = pcVar8;
      do {
        pcVar2 = pcVar6 + 8;
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
        *(undefined4 *)(pcVar5 + 4) = *(undefined4 *)(pcVar6 + 4);
        pcVar5 = pcVar5 + 8;
        pcVar6 = pcVar2;
      } while (pcVar2 != param_1);
      pcVar6 = pcVar8 + iVar4;
      local_2c = param_2 & 7;
      if ((int)(param_2 << 0x1d) < 0) goto LAB_0001b61c;
      goto LAB_0001b626;
    }
    pcVar5[-2] = pcVar5[-2] | bVar1;
    pcVar8 = pcVar5;
    pcVar6 = pcVar5;
LAB_0001b5c8:
    pcVar6 = pcVar6 + -1;
    pcVar5 = param_1;
    do {
      pcVar2 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar2;
    } while (pcVar2 != param_1 + local_2c);
  }
  pcVar5 = pcVar8 + param_2;
LAB_0001b58a:
  *pcVar5 = '\x11';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  *param_4 = (int)(pcVar5 + (3 - (int)param_3));
  return;
}
