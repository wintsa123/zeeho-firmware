// 功能：实现 xmlTextWriterWriteBase64：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、FUN_000ba4a8、htmlDecodeEntities、xmlOutputBufferWrite，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历。
// 名称：xmlTextWriterWriteBase64
// 地址：0xba804
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteBase64(int *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_34;
  byte local_30 [4];
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    return -1;
  }
  if (-1 < (int)(param_3 | param_4)) {
    iVar1 = xmlListFront(param_1[1]);
    if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
      local_34 = 0;
    }
    else {
      local_34 = FUN_000ba4a8(param_1,iVar1);
      if (local_34 < 0) {
        return -1;
      }
    }
    if (param_1[4] != 0) {
      param_1[5] = 0;
    }
    iVar1 = *param_1;
    if (iVar1 != 0) {
      iVar5 = 0;
      iVar7 = 0;
      iVar6 = 0;
      do {
        local_30[0] = 0;
        local_30[1] = 0;
        local_30[2] = 0;
        if ((int)param_4 <= iVar6) break;
        iVar4 = 0;
        pbVar2 = local_30;
        pbVar3 = (byte *)(iVar6 + param_3 + param_2);
        do {
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 1;
          *pbVar2 = *pbVar3;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (iVar6 < (int)param_4 && iVar4 < 3);
        local_2c = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/htmlDecodeEntities() deprecated function reached\n"
                   [local_30[0] >> 2];
        local_2b = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/htmlDecodeEntities() deprecated function reached\n"
                   [(local_30[0] & 3) << 4 | (uint)(local_30[1] >> 4)];
        local_2a = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/htmlDecodeEntities() deprecated function reached\n"
                   [(local_30[1] & 0xf) << 2 | (uint)(local_30[2] >> 6)];
        if (iVar4 == 3) {
          local_29 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/htmlDecodeEntities() deprecated function reached\n"
                     [local_30[2] & 0x3f];
        }
        else {
          local_29 = '=';
          if (iVar4 == 1) {
            local_2a = '=';
          }
        }
        if (0x47 < iVar7) {
          iVar7 = xmlOutputBufferWrite(iVar1,2,"\r\n");
          if (iVar7 == -1) {
            return -1;
          }
          iVar5 = iVar5 + iVar7;
          iVar7 = 0;
        }
        iVar4 = xmlOutputBufferWrite(iVar1,4,&local_2c);
        if (iVar4 == -1) {
          return -1;
        }
        iVar5 = iVar5 + iVar4;
        iVar7 = iVar7 + 4;
      } while (iVar6 < (int)param_4);
      if (-1 < iVar5) {
        return local_34 + iVar5;
      }
    }
  }
  return -1;
}
