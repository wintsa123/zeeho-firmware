// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020888、malloc、FUN_0001faa0、FUN_00020ae4、free，使用字符串 "P2P: Service Discovery Response TLVs"，并访问全局量 LAB_00053132，根据条件分支处理。
// 名称：FUN_00052f1c
// 地址：0x52f1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052f1c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,ushort *param_4,
                 uint param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  void *pvVar10;
  ushort *puVar11;
  size_t __size;
  ushort *puVar12;
  undefined1 auStack_128 [260];

  FUN_00020888(1,"P2P: Service Discovery Response TLVs",param_4,param_5);
  if (param_5 < 0x5dd) {
    __size = param_5 * 2 + 1;
    pvVar10 = malloc(__size);
    if (pvVar10 != (void *)0x0) {
      FUN_0001faa0(pvVar10,__size,param_4,param_5);
      FUN_00020ae4(param_1,3,"P2P-SERV-DISC-RESP %02x:%02x:%02x:%02x:%02x:%02x %u %s",*param_2,
                   param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,pvVar10);
      free(pvVar10);
    }
  }
  else {
    FUN_00020ae4(param_1,3,
                 "P2P-SERV-DISC-RESP %02x:%02x:%02x:%02x:%02x:%02x %u <long response: %u bytes>",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_5);
  }
  puVar11 = param_4;
  do {
    if ((int)((int)param_4 + (param_5 - (int)puVar11)) < 2) {
      FUN_0001e1cc(param_1,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_000204c8(2,"P2P: Service Response TLV");
    uVar6 = (uint)*puVar11;
    if (((int)((int)param_4 + (param_5 - (int)(puVar11 + 1))) < (int)uVar6) || (uVar6 < 3)) {
      FUN_000204c8(2,"P2P: Unexpected Response Data length");
      return;
    }
    uVar4 = puVar11[1];
    puVar12 = (ushort *)((int)(puVar11 + 1) + uVar6);
    puVar9 = (ushort *)((int)puVar11 + 5);
    FUN_000204c8(2,"P2P: Service Protocol Type %u",(char)uVar4);
    uVar1 = *(undefined1 *)((int)puVar11 + 3);
    FUN_000204c8(2,"P2P: Service Transaction ID %u",uVar1);
    FUN_000204c8(2,"P2P: Status Code ID %u",(char)puVar11[2]);
    FUN_00020888(1,"P2P: Response Data",puVar9,(int)puVar12 - (int)puVar9);
    if (((char)uVar4 == '\v') && (puVar9 < puVar12)) {
      cVar5 = *(char *)((int)puVar11 + 5);
      puVar11 = puVar11 + 3;
      while ((((cVar5 != '\0' && (puVar11 < puVar12)) && (6 < (int)puVar12 - (int)puVar11)) &&
             (uVar6 = (uint)(byte)puVar11[3], (int)(uVar6 + 9) < (int)puVar12 - (int)puVar11))) {
        uVar7 = *(undefined4 *)puVar11;
        pvVar10 = (void *)((int)puVar11 + 7);
        uVar3 = CONCAT11((char)puVar11[2],*(undefined1 *)((int)puVar11 + 5));
        memcpy(auStack_128,pvVar10,uVar6);
        uVar2 = *(undefined1 *)((int)pvVar10 + uVar6);
        auStack_128[uVar6] = 0;
        puVar11 = (ushort *)((int)pvVar10 + uVar6 + 3);
        uVar6 = (uint)*(ushort *)((int)pvVar10 + uVar6 + 1);
        if ((uint)((int)puVar12 - (int)puVar11) < uVar6) break;
        if (uVar6 == 0) {
LAB_00053132:
          FUN_00020b58(param_1,3,"P2P-SERV-ASP-RESP %02x:%02x:%02x:%02x:%02x:%02x %x %x %x %x %s",
                       *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar1,uVar7,
                       uVar2,uVar3,auStack_128);
        }
        else {
          iVar8 = uVar6 * 2 + 1;
          pvVar10 = (void *)FUN_000252ba(iVar8);
          if (pvVar10 != (void *)0x0) {
            FUN_00020178(puVar11,uVar6,pvVar10,iVar8);
          }
          puVar11 = (ushort *)((int)puVar11 + uVar6);
          if (pvVar10 == (void *)0x0) goto LAB_00053132;
          FUN_00020b58(param_1,3,
                       "P2P-SERV-ASP-RESP %02x:%02x:%02x:%02x:%02x:%02x %x %x %x %x %s \'%s\'",
                       *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar1,uVar7,
                       uVar2,uVar3,auStack_128,pvVar10);
          free(pvVar10);
        }
        cVar5 = cVar5 + -1;
      }
    }
    puVar11 = puVar12;
  } while( true );
}
