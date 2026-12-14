// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_000a0578、FUN_000c5680、FUN_000204c8、FUN_00020f7a，使用字符串 "EAP-WSC: Message underflow"，并访问全局量 LAB_000a061e，按多分支选择处理路径。
// 名称：FUN_000a0604
// 地址：0xa0604
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0604(int param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  byte *__src;
  byte *__n;
  uint uVar10;
  uint uVar11;
  uint local_3c;
  byte *local_38;
  byte *pbStack_34;
  byte *local_30;
  undefined4 local_2c;

  FUN_000257a0(0xa05dd,param_1,param_2);
  if (param_2[9] != 0) {
LAB_000a061e:
    uVar6 = 5;
LAB_000a06ae:
    FUN_000a0578(param_2,uVar6);
    return;
  }
  pbVar2 = (byte *)FUN_000c5680(0x372a,1,param_3,&local_3c);
  if (pbVar2 == (byte *)0x0) {
    return;
  }
  if (local_3c < 2) {
    return;
  }
  bVar1 = pbVar2[1];
  __src = pbVar2 + 2;
  uVar8 = bVar1 & 2;
  if ((bVar1 & 2) != 0) {
    if ((int)(pbVar2 + (local_3c - (int)__src)) < 2) {
      pcVar7 = "EAP-WSC: Message underflow";
LAB_000a0650:
      FUN_000204c8(2,pcVar7);
      return;
    }
    __src = pbVar2 + 4;
    uVar8 = (uint)CONCAT11(pbVar2[2],pbVar2[3]);
    if (((int)uVar8 < (int)(pbVar2 + (local_3c - (int)__src))) || (50000 < uVar8)) {
      pcVar7 = "EAP-WSC: Invalid Message Length";
      goto LAB_000a0650;
    }
  }
  uVar10 = (uint)*pbVar2;
  uVar11 = uVar8;
  FUN_000204c8(2,"EAP-WSC: Received packet: Op-Code %d Flags 0x%x Message Length %d",uVar10,
               (uint)bVar1,uVar8);
  if (*param_2 == 3) {
    if (uVar10 == 6) {
      FUN_000204c8(2,"EAP-WSC: Fragment acknowledged");
      uVar6 = 1;
      goto LAB_000a06ae;
    }
    pcVar7 = "EAP-WSC: Unexpected Op-Code %d in WAIT_FRAG_ACK state";
    uVar9 = 3;
LAB_000a069c:
    FUN_000204c8(2,pcVar7,uVar10,uVar9,uVar11);
    goto LAB_000a061e;
  }
  uVar9 = uVar10 - 2;
  if (3 < uVar9) {
    pcVar7 = "EAP-WSC: Unexpected Op-Code %d";
    goto LAB_000a069c;
  }
  piVar3 = (int *)param_2[2];
  if (piVar3 != (int *)0x0) {
    __n = pbVar2 + (local_3c - (int)__src);
    if (uVar10 == param_2[4]) {
      if (__n <= (byte *)(*piVar3 - piVar3[1])) {
        pvVar4 = (void *)FUN_00020f7a(piVar3,__n);
        memcpy(pvVar4,__src,(size_t)__n);
        FUN_000204c8(2,"EAP-WSC: Received %lu bytes, waiting for %lu bytes more",__n,
                     *(int *)param_2[2] - ((int *)param_2[2])[1],uVar11);
        goto LAB_000a071a;
      }
      FUN_000204c8(2,"EAP-WSC: Fragment overflow");
    }
    else {
      FUN_000204c8(2,"EAP-WSC: Unexpected Op-Code %d in fragment (expected %d)",uVar10,param_2[4],
                   uVar11);
    }
    FUN_000a0578(param_2,5);
    goto LAB_000a061e;
  }
LAB_000a071a:
  if ((bVar1 & 1) != 0) {
    if (param_2[2] != 0) {
LAB_000a0766:
      uVar6 = 2;
      goto LAB_000a06ae;
    }
    if ((bVar1 & 2) == 0) {
      pcVar7 = "EAP-WSC: No Message Length field in a fragmented packet";
    }
    else {
      iVar5 = FUN_00020e90(uVar8);
      param_2[2] = iVar5;
      if (iVar5 != 0) {
        pbVar2 = pbVar2 + (local_3c - (int)__src);
        param_2[4] = uVar10;
        pvVar4 = (void *)FUN_00020f7a(iVar5,pbVar2);
        memcpy(pvVar4,__src,(size_t)pbVar2);
        FUN_000204c8(2,"EAP-WSC: Received %lu bytes in first fragment, waiting for %lu bytes more",
                     pbVar2,*(int *)param_2[2] - ((int *)param_2[2])[1]);
        goto LAB_000a0766;
      }
      pcVar7 = "EAP-WSC: No memory for message";
    }
    FUN_000204c8(2,pcVar7);
    goto LAB_000a061e;
  }
  if (param_2[2] == 0) {
    local_38 = pbVar2 + (local_3c - (int)__src);
    local_2c = 1;
    param_2[2] = (int)&local_38;
    pbStack_34 = local_38;
    local_30 = __src;
  }
  uVar6 = FUN_00073da8(param_2[8],uVar10,param_2[2]);
  switch(uVar6) {
  case 0:
    pcVar7 = "EAP-WSC: WPS processing completed successfully - report EAP failure";
    break;
  case 1:
    uVar6 = 1;
    goto LAB_000a07a0;
  case 2:
    pcVar7 = "EAP-WSC: WPS processing failed";
    break;
  case 3:
    FUN_000a0578(param_2,1);
    *(undefined4 *)(param_1 + 0x16c) = 1;
    FUN_000257a0(0xa05dd,param_1,param_2);
    FUN_000256e6(5,0,0xa05dd,param_1,param_2);
  default:
    goto switchD_000a078a_default;
  }
  FUN_000204c8(2,pcVar7);
  uVar6 = 5;
LAB_000a07a0:
  FUN_000a0578(param_2,uVar6);
switchD_000a078a_default:
  if ((byte **)param_2[2] != &local_38) {
    FUN_00020f40();
  }
  param_2[2] = 0;
  return;
}
