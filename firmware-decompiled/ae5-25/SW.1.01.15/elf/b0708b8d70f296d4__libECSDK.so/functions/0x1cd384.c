// 功能：实现 ENGINE_ctrl：处理相关业务逻辑；调用 ERR_put_error、CRYPTO_lock、strcmp、strlen、BIO_snprintf，使用字符串 "eng_ctrl.c"，并访问全局量 LAB_001cd3d4，按多分支选择处理路径。
// 名称：ENGINE_ctrl
// 地址：0x1cd384
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_ctrl(ENGINE *e,int cmd,long i,void *p,f *f)

{
  uint *puVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x8e,0x43,"eng_ctrl.c",0xb7);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_ctrl.c",0xba);
  iVar9 = *(int *)(e + 0x58);
  CRYPTO_lock(10,0x1e,"eng_ctrl.c",0xbc);
  if (iVar9 < 1) {
    ERR_put_error(0x26,0x8e,0x82,"eng_ctrl.c",0xbf);
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(e + 0x40);
  if (cmd == 10) {
    return (uint)(UNRECOVERED_JUMPTABLE != (code *)0x0);
  }
  if ((cmd < 10) || (0x12 < cmd)) {
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      ERR_put_error(0x26,0x8e,0x78,"eng_ctrl.c",0xe1);
      return 0;
    }
LAB_001cd3d4:
                    /* WARNING: Could not recover jumptable at 0x001cd3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar9 = (*UNRECOVERED_JUMPTABLE)(e,cmd,i,p);
    return iVar9;
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x26,0x8e,0x78,"eng_ctrl.c",0xd4);
    return -1;
  }
  if ((*(uint *)(e + 0x54) & 2) != 0) goto LAB_001cd3d4;
  uVar8 = 0;
  if (cmd == 0xb) {
    puVar7 = *(uint **)(e + 0x50);
    if (puVar7 == (uint *)0x0) {
      return 0;
    }
    uVar8 = *puVar7;
joined_r0x001cd54e:
    if (uVar8 == 0) {
      return 0;
    }
    if (puVar7[1] == 0) {
      return 0;
    }
    return uVar8;
  }
  if ((cmd == 0x11 || (cmd & 0xfffffffdU) == 0xd) && (p == (void *)0x0)) {
    ERR_put_error(0x26,0xac,0x43,"eng_ctrl.c",0x7b);
    return -1;
  }
  puVar7 = *(uint **)(e + 0x50);
  if (cmd == 0xd) {
    if (((puVar7 != (uint *)0x0) && (*puVar7 != 0)) &&
       (pcVar3 = (char *)puVar7[1], pcVar3 != (char *)0x0)) {
      iVar9 = 0;
      puVar6 = puVar7;
      do {
        iVar4 = strcmp(pcVar3,p);
        if (iVar4 == 0) {
          return puVar7[iVar9 * 4];
        }
        iVar9 = iVar9 + 1;
      } while ((puVar6[4] != 0) &&
              (pcVar3 = (char *)puVar6[5], puVar6 = puVar6 + 4, pcVar3 != (char *)0x0));
    }
    ERR_put_error(0x26,0xac,0x89,"eng_ctrl.c",0x83);
    return -1;
  }
  if (puVar7 == (uint *)0x0) {
LAB_001cd580:
    ERR_put_error(0x26,0xac,0x8a,"eng_ctrl.c",0x8f);
    return -1;
  }
  uVar5 = *puVar7;
  if (uVar5 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    if (puVar7[1] != 0 && uVar5 < (uint)i) {
      iVar9 = 0;
      puVar6 = puVar7;
      do {
        uVar5 = puVar6[4];
        iVar9 = iVar9 + 1;
        if (uVar5 == 0) break;
        puVar1 = puVar6 + 5;
        puVar6 = puVar6 + 4;
      } while ((*puVar1 == 0 || uVar5 <= (uint)i) && (*puVar1 != 0 && i != uVar5));
    }
  }
  if (i != uVar5) goto LAB_001cd580;
  switch(cmd) {
  case 0xc:
    uVar8 = puVar7[(iVar9 + 1) * 4];
    puVar7 = puVar7 + (iVar9 + 1) * 4;
    goto joined_r0x001cd54e;
  default:
    uVar8 = 0xffffffff;
    ERR_put_error(0x26,0xac,0x6e,"eng_ctrl.c",0xaf);
    break;
  case 0xe:
    pcVar3 = (char *)puVar7[iVar9 * 4 + 1];
LAB_001cd4ea:
    sVar2 = strlen(pcVar3);
    return sVar2;
  case 0xf:
    pcVar3 = (char *)puVar7[iVar9 * 4 + 1];
    sVar2 = strlen(pcVar3);
    goto LAB_001cd4d4;
  case 0x10:
    pcVar3 = (char *)puVar7[iVar9 * 4 + 2];
    if (pcVar3 != (char *)0x0) goto LAB_001cd4ea;
    break;
  case 0x11:
    pcVar3 = (char *)puVar7[iVar9 * 4 + 2];
    if (pcVar3 == (char *)0x0) {
      sVar2 = 1;
      pcVar3 = "";
      goto LAB_001cd4d6;
    }
    sVar2 = strlen(pcVar3);
LAB_001cd4d4:
    sVar2 = sVar2 + 1;
LAB_001cd4d6:
    iVar9 = BIO_snprintf(p,sVar2,"%s",pcVar3);
    return iVar9;
  case 0x12:
    uVar8 = puVar7[iVar9 * 4 + 3];
  }
  return uVar8;
}
