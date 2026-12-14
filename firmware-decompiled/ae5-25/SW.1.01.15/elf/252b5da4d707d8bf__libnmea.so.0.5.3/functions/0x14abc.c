// 功能：实现 nmea_scanf：处理相关业务逻辑；调用 __ctype_b_loc、nmea_atoi、memchr、nmea_atof、memcpy，操作全局量 LAB_00014aea、LAB_00014cc8，按多分支选择处理路径，包含循环遍历。
// 名称：nmea_scanf
// 地址：0x14abc
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_scanf(byte *param_1,int param_2,byte *param_3,undefined4 param_4)

{
  ushort **ppuVar1;
  size_t __n;
  uint __c;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *__dest;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined4 *local_34;
  undefined4 local_4;

  pbVar6 = param_1 + param_2;
  local_34 = &local_4;
  bVar2 = *param_3;
  if (bVar2 == 0 || pbVar6 <= param_1) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    local_4 = param_4;
LAB_00014aea:
    do {
      if (bVar2 == 0x25) {
        uVar3 = (uint)param_3[1];
        pbVar4 = param_3 + 1;
        if (uVar3 == 0 || pbVar6 <= param_1) {
          return iVar7;
        }
        ppuVar1 = __ctype_b_loc();
        pbVar5 = pbVar4;
        if ((int)((uint)(*ppuVar1)[uVar3] << 0x14) < 0) {
          bVar2 = param_3[2];
          pbVar5 = param_3 + 2;
          while( true ) {
            if (bVar2 == 0) {
              return iVar7;
            }
            if (-1 < (int)((uint)(*ppuVar1)[bVar2] << 0x14)) break;
            pbVar5 = pbVar5 + 1;
            bVar2 = *pbVar5;
          }
          if ((pbVar5 <= pbVar4) || (__n = nmea_atoi(pbVar4,(int)pbVar5 - (int)pbVar4,10), __n == 0)
             ) {
            uVar3 = (uint)*pbVar5;
            goto LAB_00014cc8;
          }
LAB_00014b56:
          if (pbVar6 < param_1 + __n) {
            return iVar7;
          }
          uVar3 = (uint)*pbVar5;
          pbVar4 = param_1 + __n;
        }
        else {
LAB_00014cc8:
          __c = (uint)pbVar5[1];
          if (((uVar3 & 0xdf) == 0x43) && (*param_1 != __c)) {
            __n = 1;
            goto LAB_00014b56;
          }
          if (__c == 0) {
            __n = (int)pbVar6 - (int)param_1;
            pbVar4 = pbVar6;
          }
          else {
            __n = (int)pbVar6 - (int)param_1;
            pbVar4 = memchr(param_1,__c,__n);
            if (pbVar4 == (byte *)0x0) {
              pbVar4 = pbVar6;
            }
            else {
              if (pbVar6 < pbVar4) {
                return iVar7;
              }
              __n = (int)pbVar4 - (int)param_1;
            }
          }
        }
        iVar7 = iVar7 + 1;
        switch(uVar3) {
        case 0x43:
        case 99:
          __dest = (byte *)*local_34;
          if (__n == 0 || __dest == (byte *)0x0) {
LAB_00014c66:
            local_34 = local_34 + 1;
            if (__dest == (byte *)0x0) goto LAB_00014ba6;
          }
          else {
            *__dest = *param_1;
            local_34 = local_34 + 1;
          }
          break;
        default:
LAB_00014ba6:
          puVar8 = (undefined4 *)*local_34;
          local_34 = local_34 + 1;
          if (puVar8 == (undefined4 *)0x0) {
            bVar2 = pbVar5[1];
            param_3 = pbVar5 + 1;
            if (bVar2 == 0 || pbVar6 <= pbVar4) {
              return iVar7;
            }
            param_1 = pbVar4;
            goto LAB_00014aea;
          }
          if (__n != 0) {
            switch(uVar3) {
            case 0x58:
            case 0x78:
              uVar9 = 0x10;
              break;
            default:
              goto switchD_00014bca_caseD_59;
            case 100:
            case 0x69:
            case 0x75:
              uVar9 = 10;
              break;
            case 0x6f:
              param_3 = pbVar5 + 1;
              uVar9 = nmea_atoi(param_1,__n,8);
              *puVar8 = uVar9;
              bVar2 = pbVar5[1];
              if (bVar2 == 0 || pbVar6 <= pbVar4) {
                return iVar7;
              }
              param_1 = pbVar4;
              goto LAB_00014aea;
            }
            uVar9 = nmea_atoi(param_1,__n,uVar9);
            param_3 = pbVar5 + 1;
            *puVar8 = uVar9;
            bVar2 = pbVar5[1];
            if (bVar2 == 0 || pbVar6 <= pbVar4) {
              return iVar7;
            }
            param_1 = pbVar4;
            goto LAB_00014aea;
          }
          break;
        case 0x45:
        case 0x47:
        case 0x65:
        case 0x66:
        case 0x67:
          __dest = (byte *)*local_34;
          if (__n == 0 || __dest == (byte *)0x0) goto LAB_00014c66;
          uVar9 = nmea_atof(param_1,__n);
          *(ulonglong *)__dest = CONCAT44(extraout_s1,uVar9);
          local_34 = local_34 + 1;
          break;
        case 0x53:
        case 0x73:
          __dest = (byte *)*local_34;
          if (__n == 0 || __dest == (byte *)0x0) goto LAB_00014c66;
          memcpy(__dest,param_1,__n);
          __dest[__n] = 0;
          local_34 = local_34 + 1;
        }
        bVar2 = pbVar5[1];
        param_3 = pbVar5 + 1;
        if (bVar2 == 0 || pbVar6 <= pbVar4) {
          return iVar7;
        }
        param_1 = pbVar4;
        goto LAB_00014aea;
      }
      pbVar4 = param_1 + 1;
      if (*param_1 != bVar2) {
        return iVar7;
      }
      param_3 = param_3 + 1;
      bVar2 = *param_3;
      param_1 = pbVar4;
    } while ((bVar2 == 0 || pbVar4 <= pbVar6) && (bVar2 != 0 && pbVar6 != pbVar4));
  }
switchD_00014bca_caseD_59:
  return iVar7;
}
