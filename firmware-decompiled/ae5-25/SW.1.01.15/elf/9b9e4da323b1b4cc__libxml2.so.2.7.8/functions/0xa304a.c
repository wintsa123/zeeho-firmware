// 功能：实现 xmlAttrSerializeTxtContent：转换、编码或序列化数据；调用 xmlBufferAdd、__xmlSimpleError、FUN_000a28d0、xmlStrdup，使用字符串 "&#10;"，并访问全局量 LAB_000a307e，根据条件分支处理。
// 名称：xmlAttrSerializeTxtContent
// 地址：0xa304a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlAttrSerializeTxtContent(undefined4 param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 auStack_34 [16];

  if (param_4 != (byte *)0x0) {
    pbVar5 = param_4;
    while (bVar1 = *pbVar5, bVar1 != 0) {
      if (bVar1 == 10) {
        if (param_4 != pbVar5) {
          xmlBufferAdd(param_1,param_4,(int)pbVar5 - (int)param_4);
        }
        uVar4 = 5;
        pcVar2 = "&#10;";
LAB_000a307e:
        param_4 = pbVar5 + 1;
        xmlBufferAdd(param_1,pcVar2,uVar4);
LAB_000a3086:
        pbVar5 = param_4;
      }
      else {
        if (bVar1 == 0xd) {
          if (param_4 != pbVar5) {
            xmlBufferAdd(param_1,param_4,(int)pbVar5 - (int)param_4);
          }
          uVar4 = 5;
          pcVar2 = "&#13;";
          goto LAB_000a307e;
        }
        if (bVar1 == 9) {
          if (param_4 != pbVar5) {
            xmlBufferAdd(param_1,param_4,(int)pbVar5 - (int)param_4);
          }
          uVar4 = 4;
          pcVar2 = "&#9;";
          goto LAB_000a307e;
        }
        if (bVar1 == 0x22) {
          if (param_4 != pbVar5) {
            xmlBufferAdd(param_1,param_4,(int)pbVar5 - (int)param_4);
          }
          uVar4 = 6;
          pcVar2 = "&quot;";
          goto LAB_000a307e;
        }
        if (bVar1 == 0x3c) {
          if (param_4 != pbVar5) {
            xmlBufferAdd(param_1,param_4,(int)pbVar5 - (int)param_4);
          }
          uVar4 = 4;
          pcVar2 = "&lt;";
          goto LAB_000a307e;
        }
        if (bVar1 == 0x3e) {
          if (param_4 != pbVar5) {
            xmlBufferAdd(param_1,param_4,(int)pbVar5 - (int)param_4);
          }
          uVar4 = 4;
          pcVar2 = "&gt;";
          goto LAB_000a307e;
        }
        if (bVar1 == 0x26) {
          if (param_4 != pbVar5) {
            xmlBufferAdd(param_1,param_4,(int)pbVar5 - (int)param_4);
          }
          uVar4 = 5;
          pcVar2 = "&amp;";
          goto LAB_000a307e;
        }
        if (((int)((uint)bVar1 << 0x18) < 0) && ((param_2 == 0 || (*(int *)(param_2 + 0x3c) == 0))))
        {
          if (param_4 != pbVar5) {
            xmlBufferAdd(param_1,param_4,(int)pbVar5 - (int)param_4);
          }
          uVar3 = (uint)*pbVar5;
          if (0xbf < uVar3) {
            if (0xdf < uVar3) {
              if (uVar3 < 0xf0) {
                iVar6 = 3;
                uVar3 = pbVar5[2] & 0x3f | (pbVar5[1] & 0x3f | (uVar3 & 0xf) << 6) << 6;
                goto LAB_000a31c4;
              }
              if (uVar3 < 0xf8) {
                iVar6 = 4;
                uVar3 = pbVar5[3] & 0x3f |
                        (pbVar5[2] & 0x3f | (pbVar5[1] & 0x3f | (uVar3 & 7) << 6) << 6) << 6;
                goto LAB_000a31c4;
              }
LAB_000a325c:
              __xmlSimpleError(7,0x579,param_3,"invalid character value\n",0);
              goto joined_r0x000a3270;
            }
            iVar6 = 2;
            uVar3 = pbVar5[1] & 0x3f | (uVar3 & 0x1f) << 6;
LAB_000a31c4:
            if (uVar3 < 0x100) {
              if (((1 < uVar3 - 9) && (uVar3 != 0xd)) && (uVar3 < 0x20)) goto LAB_000a325c;
            }
            else if (((0xd6ff < uVar3 - 0x100) && (0x1ffd < uVar3 - 0xe000)) &&
                    (0xfffff < uVar3 - 0x10000)) goto LAB_000a325c;
            param_4 = pbVar5 + iVar6;
            FUN_000a28d0(auStack_34);
            xmlBufferAdd(param_1,auStack_34,0xffffffff);
            goto LAB_000a3086;
          }
          __xmlSimpleError(7,0x578,param_3,"string is not in UTF-8\n",0);
joined_r0x000a3270:
          if (param_2 != 0) {
            uVar4 = xmlStrdup("ISO-8859-1");
            *(undefined4 *)(param_2 + 0x3c) = uVar4;
          }
          param_4 = pbVar5 + 1;
          FUN_000a28d0(auStack_34,*pbVar5);
          xmlBufferAdd(param_1,auStack_34,0xffffffff);
          pbVar5 = param_4;
        }
        else {
          pbVar5 = pbVar5 + 1;
        }
      }
    }
    if (param_4 != pbVar5) {
      xmlBufferAdd(param_1,param_4,(int)pbVar5 - (int)param_4);
    }
  }
  return;
}
