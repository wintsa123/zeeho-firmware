// 功能：实现 phydm_get_per_path_txagc：查询、读取或获取所需数据；调用 snprintf、phydm_api_get_txagc，使用字符串 "%-35s "，并访问全局量 LAB_000cd1da，根据条件分支处理。
// 名称：phydm_get_per_path_txagc
// 地址：0xcd114
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_per_path_txagc(int param_1,uint param_2,uint *param_3,int param_4,uint *param_5)

{
  char cVar1;
  int iVar2;
  uint param3;
  byte bVar3;
  uint uVar4;
  uint uVar5;

  if (((((*(uint *)(param_1 + 0x50) & 0x3fef080) != 0) &&
       (cVar1 = *(char *)(param_1 + 0x90), param_2 == 0 || cVar1 != '\x01')) &&
      (cVar1 != '\x02' || param_2 < 2)) &&
     ((cVar1 != '\x03' || param_2 < 3 && (cVar1 != '\x04' || param_2 < 4)))) {
    uVar4 = *param_3;
    uVar5 = *param_5;
    bVar3 = 0;
LAB_000cd1da:
    do {
      if (((*(uint *)(param_1 + 0x50) & 0x200c020) != 0) ||
         (0xf < (byte)(bVar3 - 0x1c) && bVar3 < 0x40)) {
        if (bVar3 == 0) {
          if (uVar4 < uVar5) {
            iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"  %-35s\n","CCK====>");
            uVar4 = uVar4 + iVar2;
            goto LAB_000cd272;
          }
LAB_000cd1ba:
          param3 = phydm_api_get_txagc(param_1,param_2,bVar3);
          if (param3 == 0xff) {
            bVar3 = bVar3 + 1;
            goto LAB_000cd1da;
          }
LAB_000cd1ca:
          if (uVar4 < uVar5) {
            iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"  0x%02x    ",param3);
            uVar4 = uVar4 + iVar2;
          }
        }
        else {
          if (bVar3 == 4) {
            if (uVar5 <= uVar4) goto LAB_000cd1ba;
            iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n  %-35s\n","OFDM====>");
            uVar4 = uVar4 + iVar2;
LAB_000cd272:
            param3 = phydm_api_get_txagc(param_1,param_2,bVar3);
            if (param3 != 0xff) goto LAB_000cd1ca;
          }
          else {
            if (bVar3 == 0xc) {
              if (uVar5 <= uVar4) goto LAB_000cd1ba;
              iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n  %-35s\n","HT 1ss====>");
              uVar4 = uVar4 + iVar2;
              goto LAB_000cd272;
            }
            if (bVar3 == 0x14) {
              if (uVar5 <= uVar4) goto LAB_000cd1ba;
              iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n  %-35s\n","HT 2ss====>");
              uVar4 = uVar4 + iVar2;
              goto LAB_000cd272;
            }
            if (bVar3 != 0x1c) {
              if (bVar3 == 0x24) {
                if (uVar5 <= uVar4) goto LAB_000cd304;
                iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n  %-35s\n","HT 4ss====>"
                                );
                uVar4 = uVar4 + iVar2;
              }
              else if (bVar3 == 0x2c) {
                if (uVar5 <= uVar4) goto LAB_000cd304;
                iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n  %-35s\n",
                                 "VHT 1ss====>");
                uVar4 = uVar4 + iVar2;
              }
              else if (bVar3 == 0x36) {
                if (uVar5 <= uVar4) goto LAB_000cd304;
                iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n  %-35s\n",
                                 "VHT 2ss====>");
                uVar4 = uVar4 + iVar2;
              }
              else if (bVar3 == 0x40) {
                if (uVar5 <= uVar4) goto LAB_000cd304;
                iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n  %-35s\n",
                                 "VHT 3ss====>");
                uVar4 = uVar4 + iVar2;
              }
              else if (bVar3 == 0x4a && uVar4 < uVar5) {
                iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n  %-35s\n",
                                 "VHT 4ss====>");
                uVar4 = uVar4 + iVar2;
              }
              goto LAB_000cd272;
            }
            if (uVar4 < uVar5) {
              iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n  %-35s\n","HT 3ss====>");
              uVar4 = uVar4 + iVar2;
              goto LAB_000cd272;
            }
LAB_000cd304:
            iVar2 = phydm_api_get_txagc(param_1,param_2,bVar3);
            if (iVar2 != 0xff) {
              bVar3 = bVar3 + 1;
              goto LAB_000cd1da;
            }
          }
          if (uVar4 < uVar5) {
            iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"  0x%s    ","xx");
            uVar4 = uVar4 + iVar2;
          }
        }
      }
      bVar3 = bVar3 + 1;
    } while (bVar3 != 0x54);
    *param_3 = uVar4;
    *param_5 = uVar5;
  }
  return;
}
