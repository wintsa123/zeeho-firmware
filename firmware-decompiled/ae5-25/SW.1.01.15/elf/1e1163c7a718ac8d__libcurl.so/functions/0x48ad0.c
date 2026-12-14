// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003e694、FUN_00024d38、strlen、curl_msnprintf、FUN_00048a94，使用字符串 "netascii"，并访问全局量 LAB_00048c44，按多分支选择处理路径。
// 名称：FUN_00048ad0
// 地址：0x48ad0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00048ad0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  size_t local_130;
  char *local_12c;
  undefined2 local_128 [130];

  iVar9 = param_1[4];
  if ((int)((uint)*(byte *)(iVar9 + 0xb99) << 0x19) < 0) {
    pcVar10 = "netascii";
  }
  else {
    pcVar10 = "octet";
  }
  switch(param_2) {
  case 0:
  case 7:
    iVar8 = param_1[6];
    param_1[6] = iVar8 + 1;
    if ((int)param_1[8] < iVar8 + 1) {
      param_1[2] = 0xffffff9e;
      *param_1 = 3;
      return 0;
    }
    if ((*(byte *)(iVar9 + 0xb9a) & 0x10) == 0) {
      *(byte *)param_1[0x51] = *(byte *)(iVar9 + 0xb9a) & 0x10;
      *(undefined1 *)(param_1[0x51] + 1) = 1;
      iVar8 = param_1[4];
    }
    else {
      *(undefined1 *)param_1[0x51] = 0;
      *(undefined1 *)(param_1[0x51] + 1) = 2;
      iVar1 = *(int *)(iVar9 + 0xac0);
      iVar6 = *(int *)(iVar9 + 0xac4);
      iVar8 = param_1[4];
      *(int *)(iVar8 + 0x108) = param_1[0x51] + 4;
      if (iVar6 != -1 || iVar1 != -1) {
        FUN_0003e694(iVar9,iVar6,iVar1,iVar6);
        iVar8 = param_1[4];
      }
    }
    iVar8 = FUN_00024d38(*(int *)(iVar8 + 0xaec) + 1,0,&local_12c,0,4);
    pcVar7 = local_12c;
    if (iVar8 != 0) {
      return iVar8;
    }
    sVar2 = strlen(local_12c);
    iVar1 = param_1[0x4d];
    sVar3 = strlen(pcVar10);
    if ((iVar1 + -4) - sVar3 < sVar2) {
      pcVar10 = "TFTP file name too long";
      goto LAB_00048c44;
    }
    iVar6 = iVar8;
    curl_msnprintf(param_1[0x51] + 2,iVar1,"%s%c%s%c",pcVar7,0,pcVar10,0);
    sVar2 = strlen(local_12c);
    local_130 = sVar3 + sVar2 + 4;
    if ((int)((uint)*(byte *)(iVar9 + 0x673) << 0x1e) < 0) goto LAB_00048d60;
    if ((int)((uint)*(byte *)(iVar9 + 0xb9a) << 0x1b) < 0) {
      iVar1 = *(int *)(iVar9 + 0xac0);
      pcVar7 = *(char **)(iVar9 + 0xac4);
      if (pcVar7 == (char *)0xffffffff && iVar1 == -1) goto LAB_00048dde;
      curl_msnprintf(local_128,0x40,"%lld",(int *)(iVar9 + 0xac0),iVar1,pcVar7,iVar6);
      iVar8 = iVar1;
      pcVar10 = pcVar7;
    }
    else {
LAB_00048dde:
      local_128[0] = 0x30;
    }
    iVar1 = FUN_00048a94(param_1[0x4d],&local_130,local_130 + param_1[0x51],"tsize");
    if (iVar1 == 0) {
      iVar1 = FUN_00048a94(param_1[0x4d],&local_130,local_130 + param_1[0x51],local_128);
      curl_msnprintf(local_128,0x40,"%d",param_1[0x4e],iVar8,pcVar10);
      if ((iVar1 != 0) ||
         (iVar8 = FUN_00048a94(param_1[0x4d],&local_130,local_130 + param_1[0x51],"blksize"),
         iVar8 != 0)) goto LAB_00048c30;
      iVar8 = FUN_00048a94(param_1[0x4d],&local_130,local_130 + param_1[0x51],local_128);
      curl_msnprintf(local_128,0x40,"%d",param_1[7]);
      if ((iVar8 == 0) &&
         ((iVar8 = FUN_00048a94(param_1[0x4d],&local_130,local_130 + param_1[0x51],"timeout"),
          iVar8 == 0 &&
          (iVar8 = FUN_00048a94(param_1[0x4d],&local_130,local_130 + param_1[0x51],local_128),
          iVar8 == 0)))) {
LAB_00048d60:
        iVar8 = *(int *)(*(int *)(iVar9 + 0xc) + 0x40);
        sVar2 = sendto(param_1[5],(void *)param_1[0x51],local_130,0,(sockaddr *)(iVar8 + 0x10),
                       *(socklen_t *)(iVar8 + 0xc));
        if (local_130 != sVar2) {
          piVar4 = __errno_location();
          uVar5 = FUN_00046d4c(*piVar4,local_128,0x100);
          FUN_00020dc4(iVar9,"%s",uVar5);
        }
        (*DAT_00075874)(local_12c);
        return 0;
      }
    }
    else {
      curl_msnprintf(local_128,0x40,"%d",param_1[0x4e],iVar8,pcVar10,iVar6);
LAB_00048c30:
      curl_msnprintf(local_128,0x40,"%d",param_1[7]);
    }
    pcVar10 = "TFTP buffer too small for options";
LAB_00048c44:
    FUN_00020dc4(iVar9,pcVar10);
    (*DAT_00075874)(local_12c);
    return 0x47;
  default:
    FUN_00020dc4(iVar9,"tftp_send_first: internal error");
    return 0;
  case 3:
    uVar5 = 3;
    break;
  case 4:
    uVar5 = 4;
LAB_00048c70:
    iVar9 = FUN_00048848(param_1,uVar5);
    return iVar9;
  case 5:
    *param_1 = 3;
    return 0;
  case 6:
    uVar5 = 6;
    if ((int)((uint)*(byte *)(iVar9 + 0xb9a) << 0x1b) < 0) goto LAB_00048c70;
  }
  iVar9 = FUN_00048568(param_1,uVar5);
  return iVar9;
}
