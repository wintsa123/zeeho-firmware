// 功能：实现 xmlEncodeEntitiesReentrant：转换、编码或序列化数据；调用 FUN_0002da34、xmlStrdup、snprintf、FUN_0002da4a，使用字符串 "xmlEncodeEntitiesReentrant: realloc failed"，并访问全局量 LAB_0002e196，根据条件分支处理。
// 名称：xmlEncodeEntitiesReentrant
// 地址：0x2e010
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * xmlEncodeEntitiesReentrant(int param_1,byte *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;
  byte abStack_34 [10];
  undefined1 local_2a;

  pbVar3 = (byte *)0x0;
  if (param_2 != (byte *)0x0) {
    if (param_1 == 0) {
      bVar10 = false;
    }
    else {
      bVar10 = *(int *)(param_1 + 4) == 0xd;
    }
    pbVar1 = (byte *)(*xmlMalloc)(1000);
    pbVar3 = pbVar1;
    if (pbVar1 != (byte *)0x0) {
      iVar9 = 1000;
LAB_0002e196:
      do {
        if (*param_2 == 0) goto code_r0x0002e19e;
        iVar7 = (int)pbVar1 - (int)pbVar3;
        if (iVar9 + -99 <= iVar7) {
          iVar9 = iVar9 << 1;
          pbVar3 = (byte *)(*xmlRealloc)(pbVar3,iVar9);
          if (pbVar3 == (byte *)0x0) {
            pcVar2 = "xmlEncodeEntitiesReentrant: realloc failed";
            goto LAB_0002e04a;
          }
          pbVar1 = pbVar3 + iVar7;
        }
        bVar5 = *param_2;
        uVar6 = (uint)bVar5;
        if (uVar6 == 0x3c) {
          *pbVar1 = 0x26;
          bVar5 = 0x6c;
LAB_0002e090:
          pbVar1[1] = bVar5;
          pbVar1[2] = 0x74;
          pbVar1[3] = 0x3b;
          pbVar1 = pbVar1 + 4;
        }
        else {
          if (uVar6 == 0x3e) {
            *pbVar1 = 0x26;
            bVar5 = 0x67;
            goto LAB_0002e090;
          }
          if (uVar6 == 0x26) {
            *pbVar1 = bVar5;
            pbVar1[1] = 0x61;
            pbVar1[2] = 0x6d;
            pbVar1[3] = 0x70;
            pbVar1[4] = 0x3b;
            pbVar1 = pbVar1 + 5;
          }
          else if (((uVar6 - 0x20 < 0x60) || (uVar6 - 9 < 2)) || ((bVar10 && (uVar6 == 0xd)))) {
LAB_0002e0ea:
            *pbVar1 = bVar5;
            pbVar1 = pbVar1 + 1;
          }
          else if ((int)(uVar6 << 0x18) < 0) {
            if (((param_1 != 0) && (*(int *)(param_1 + 0x3c) != 0)) || (bVar10)) goto LAB_0002e0ea;
            if (uVar6 < 0xc0) {
              FUN_0002da34(0x13a8,"xmlEncodeEntitiesReentrant : input not UTF-8");
              if (param_1 != 0) {
                uVar4 = xmlStrdup("ISO-8859-1");
                *(undefined4 *)(param_1 + 0x3c) = uVar4;
              }
              snprintf((char *)abStack_34,0xb,"&#%d;",(uint)*param_2);
              local_2a = 0;
              pbVar8 = abStack_34;
              while( true ) {
                if (*pbVar8 == 0) break;
                *pbVar1 = *pbVar8;
                pbVar1 = pbVar1 + 1;
                pbVar8 = pbVar8 + 1;
              }
              goto LAB_0002e0a0;
            }
            if (uVar6 < 0xe0) {
              iVar7 = 2;
              uVar6 = param_2[1] & 0x3f | (uVar6 & 0x1f) << 6;
LAB_0002e166:
              if (uVar6 < 0x100) {
                if (((1 < uVar6 - 9) && (uVar6 != 0xd)) && (uVar6 < 0x20)) goto LAB_0002e210;
              }
              else if (((0xd6ff < uVar6 - 0x100) && (0x1ffd < uVar6 - 0xe000)) &&
                      (0xfffff < uVar6 - 0x10000)) goto LAB_0002e210;
              snprintf((char *)abStack_34,0xb,"&#x%X;",uVar6);
              local_2a = 0;
              pbVar8 = abStack_34;
              while( true ) {
                if (*pbVar8 == 0) break;
                *pbVar1 = *pbVar8;
                pbVar1 = pbVar1 + 1;
                pbVar8 = pbVar8 + 1;
              }
              param_2 = param_2 + iVar7;
              goto LAB_0002e196;
            }
            if (uVar6 < 0xf0) {
              iVar7 = 3;
              uVar6 = param_2[2] & 0x3f | (param_2[1] & 0x3f | (uVar6 & 0xf) << 6) << 6;
              goto LAB_0002e166;
            }
            if (uVar6 < 0xf8) {
              iVar7 = 4;
              uVar6 = param_2[3] & 0x3f |
                      (param_2[2] & 0x3f | (param_2[1] & 0x3f | (uVar6 & 7) << 6) << 6) << 6;
              goto LAB_0002e166;
            }
LAB_0002e210:
            FUN_0002da34(9,"xmlEncodeEntitiesReentrant : char out of range\n");
            if (param_1 != 0) {
              uVar4 = xmlStrdup("ISO-8859-1");
              *(undefined4 *)(param_1 + 0x3c) = uVar4;
            }
            snprintf((char *)abStack_34,0xb,"&#%d;",(uint)*param_2);
            local_2a = 0;
            pbVar8 = abStack_34;
            while( true ) {
              if (*pbVar8 == 0) break;
              *pbVar1 = *pbVar8;
              pbVar1 = pbVar1 + 1;
              pbVar8 = pbVar8 + 1;
            }
          }
          else if (uVar6 == 0xd) {
            snprintf((char *)abStack_34,0xb,"&#%d;",0xd);
            local_2a = 0;
            pbVar8 = abStack_34;
            while( true ) {
              if (*pbVar8 == 0) break;
              *pbVar1 = *pbVar8;
              pbVar1 = pbVar1 + 1;
              pbVar8 = pbVar8 + 1;
            }
          }
        }
LAB_0002e0a0:
        param_2 = param_2 + 1;
      } while( true );
    }
    pcVar2 = "xmlEncodeEntitiesReentrant: malloc failed";
LAB_0002e04a:
    FUN_0002da4a(pcVar2);
  }
LAB_0002e050:
  return pbVar3;
code_r0x0002e19e:
  *pbVar1 = 0;
  goto LAB_0002e050;
}
