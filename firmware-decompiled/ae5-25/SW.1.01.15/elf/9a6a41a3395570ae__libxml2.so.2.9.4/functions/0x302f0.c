// 功能：实现 xmlEncodeEntitiesReentrant：转换、编码或序列化数据；调用 block、builtin_strncpy、__xmlSimpleError、xmlStrdup、snprintf，使用字符串 "&amp;"，并访问全局量 LAB_0002fc6a，根据条件分支处理。
// 名称：xmlEncodeEntitiesReentrant
// 地址：0x302f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002faa2) */
/* WARNING: Removing unreachable block (ram,0x0002fc0c) */
/* WARNING: Removing unreachable block (ram,0x0002fc1c) */
/* WARNING: Removing unreachable block (ram,0x0002fc1e) */
/* WARNING: Removing unreachable block (ram,0x0002fc3a) */
/* WARNING: Removing unreachable block (ram,0x0002fc42) */
/* WARNING: Removing unreachable block (ram,0x0002fc4c) */
/* WARNING: Removing unreachable block (ram,0x0002fc52) */
/* WARNING: Removing unreachable block (ram,0x0002fc5a) */
/* WARNING: Removing unreachable block (ram,0x0002fa74) */
/* WARNING: Removing unreachable block (ram,0x0002fb0e) */
/* WARNING: Removing unreachable block (ram,0x0002fb14) */
/* WARNING: Removing unreachable block (ram,0x0002fb1a) */
/* WARNING: Removing unreachable block (ram,0x0002fb2a) */
/* WARNING: Removing unreachable block (ram,0x0002fb2e) */
/* WARNING: Removing unreachable block (ram,0x0002fb30) */
/* WARNING: Removing unreachable block (ram,0x0002fb4c) */
/* WARNING: Removing unreachable block (ram,0x0002fb56) */
/* WARNING: Removing unreachable block (ram,0x0002fb64) */
/* WARNING: Removing unreachable block (ram,0x0002fb68) */
/* WARNING: Removing unreachable block (ram,0x0002fb6c) */
/* WARNING: Removing unreachable block (ram,0x0002fb6e) */

char * xmlEncodeEntitiesReentrant(int param_1,byte *param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  char local_34;
  char local_33 [9];
  undefined1 local_2a;

  if (param_2 != (byte *)0x0) {
    if (param_1 == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = *(int *)(param_1 + 4) == 0xd;
    }
    pcVar2 = (char *)(*xmlMalloc)(1000);
    if (pcVar2 != (char *)0x0) {
      uVar6 = (uint)*param_2;
      pcVar9 = pcVar2;
      if (uVar6 == 0) {
LAB_0002fc6a:
        *pcVar2 = '\0';
        return pcVar9;
      }
      pcVar7 = pcVar2;
      uVar10 = 1000;
      pcVar3 = pcVar2;
LAB_0002fa08:
      uVar8 = uVar10;
      pcVar9 = pcVar3;
      if (uVar6 == 0x3c) goto LAB_0002fa6c;
      do {
        if (uVar6 == 0x3e) {
          *pcVar7 = '&';
          cVar5 = 'g';
          goto LAB_0002fa80;
        }
        if (uVar6 == 0x26) {
          pcVar2 = pcVar7 + 5;
          builtin_strncpy(pcVar7,"&amp;",5);
          goto LAB_0002fa28;
        }
        bVar13 = uVar6 != 9;
        bVar12 = uVar6 - 9 == 1;
        if (1 < uVar6 - 9) {
          bVar13 = 0x5e < uVar6 - 0x20;
          bVar12 = uVar6 - 0x20 == 0x5f;
        }
        if (bVar13 && !bVar12) {
          bVar12 = bVar1;
          if (uVar6 != 0xd) {
            bVar12 = false;
          }
          if (bVar12) goto LAB_0002fa24;
          pcVar2 = pcVar7;
          if ((int)(uVar6 << 0x18) < 0) {
            if (((param_1 != 0) && (*(int *)(param_1 + 0x3c) != 0)) || (bVar1)) goto LAB_0002fa24;
            if (uVar6 < 0xc0) {
              __xmlSimpleError(2,0x13a8,0,"xmlEncodeEntities: input not UTF-8",0);
              if (param_1 != 0) {
                uVar4 = xmlStrdup("ISO-8859-1");
                *(undefined4 *)(param_1 + 0x3c) = uVar4;
              }
              pcVar3 = &local_34;
              snprintf(pcVar3,0xb,"&#%d;",(uint)*param_2);
              local_2a = 0;
              if (local_34 != '\0') {
                cVar5 = local_34;
                do {
                  pcVar2 = pcVar7 + 1;
                  *pcVar7 = cVar5;
                  pcVar3 = pcVar3 + 1;
                  cVar5 = *pcVar3;
                  pcVar7 = pcVar2;
                } while (cVar5 != '\0');
              }
              goto LAB_0002fa28;
            }
            if (uVar6 < 0xe0) {
              iVar11 = 2;
              uVar6 = param_2[1] & 0x3f | (uVar6 & 0x1f) << 6;
LAB_0002fbbc:
              if (uVar6 < 0x100) {
                if (uVar6 - 9 < 2 || (0x1f < uVar6 || uVar6 == 0xd)) {
LAB_0002fbe0:
                  pcVar7 = &local_34;
                  snprintf(pcVar7,0xb,"&#x%X;",uVar6);
                  local_2a = 0;
                  cVar5 = local_34;
                  while (cVar5 != '\0') {
                    *pcVar2 = cVar5;
                    pcVar7 = pcVar7 + 1;
                    pcVar2 = pcVar2 + 1;
                    cVar5 = *pcVar7;
                  }
                  param_2 = param_2 + iVar11;
                  goto LAB_0002fa2a;
                }
              }
              else {
                uVar10 = uVar6 - 0x100;
                bVar12 = uVar10 == 0xd700;
                if (uVar10 >= 0xd700) {
                  bVar12 = uVar6 - 0xe000 == 0x1ffd;
                }
                if (((uVar10 < 0xd700 || uVar6 - 0xe000 < 0x1ffd) || bVar12) ||
                   (uVar6 - 0x10000 < 0x100000)) goto LAB_0002fbe0;
              }
            }
            else {
              if (uVar6 < 0xf0) {
                iVar11 = 3;
                uVar6 = param_2[2] & 0x3f | (param_2[1] & 0x3f | (uVar6 & 0xf) << 6) << 6;
                goto LAB_0002fbbc;
              }
              if (uVar6 < 0xf8) {
                iVar11 = 4;
                uVar6 = param_2[3] & 0x3f |
                        (param_2[2] & 0x3f | (param_2[1] & 0x3f | (uVar6 & 7) << 6) << 6) << 6;
                goto LAB_0002fbbc;
              }
            }
            __xmlSimpleError(2,9,0,"xmlEncodeEntities: char out of range\n",0);
            if (param_1 != 0) {
              uVar4 = xmlStrdup("ISO-8859-1");
              *(undefined4 *)(param_1 + 0x3c) = uVar4;
            }
            pcVar3 = &local_34;
            snprintf(pcVar3,0xb,"&#%d;",(uint)*param_2);
            local_2a = 0;
            if (local_34 != '\0') {
              cVar5 = local_34;
              do {
                pcVar2 = pcVar7 + 1;
                *pcVar7 = cVar5;
                pcVar3 = pcVar3 + 1;
                cVar5 = *pcVar3;
                pcVar7 = pcVar2;
              } while (cVar5 != '\0');
            }
          }
          else if (uVar6 == 0xd) {
            pcVar3 = &local_34;
            snprintf(pcVar3,0xb,"&#%d;",0xd);
            local_2a = 0;
            cVar5 = local_34;
            while (pcVar2 = pcVar7, cVar5 != '\0') {
              *pcVar7 = cVar5;
              pcVar3 = pcVar3 + 1;
              pcVar7 = pcVar7 + 1;
              cVar5 = *pcVar3;
            }
          }
        }
        else {
LAB_0002fa24:
          *pcVar7 = (char)uVar6;
          pcVar2 = pcVar7 + 1;
        }
LAB_0002fa28:
        while( true ) {
          param_2 = param_2 + 1;
LAB_0002fa2a:
          uVar6 = (uint)*param_2;
          if (uVar6 == 0) goto LAB_0002fc6a;
          pcVar7 = pcVar2;
          uVar10 = uVar8;
          pcVar3 = pcVar9;
          if (((int)pcVar2 - (int)pcVar9) + 100U <= uVar8) goto LAB_0002fa08;
          uVar10 = uVar8 << 1;
          if ((uVar8 * 2 < uVar8) ||
             (pcVar3 = (char *)(*xmlRealloc)(pcVar9,uVar10), pcVar3 == (char *)0x0)) {
            __xmlSimpleError(2,2,0,0,"xmlEncodeEntities: realloc failed");
            (*xmlFree)(pcVar9);
            return (char *)0x0;
          }
          uVar6 = (uint)*param_2;
          pcVar7 = pcVar3 + ((int)pcVar2 - (int)pcVar9);
          uVar8 = uVar10;
          pcVar9 = pcVar3;
          if (uVar6 != 0x3c) break;
LAB_0002fa6c:
          *pcVar7 = '&';
          cVar5 = 'l';
          uVar8 = uVar10;
          pcVar9 = pcVar3;
LAB_0002fa80:
          pcVar7[1] = cVar5;
          pcVar7[2] = 't';
          pcVar7[3] = ';';
          pcVar2 = pcVar7 + 4;
        }
      } while( true );
    }
    __xmlSimpleError(2,2,0,0,"xmlEncodeEntities: malloc failed");
  }
  return (char *)0x0;
}
