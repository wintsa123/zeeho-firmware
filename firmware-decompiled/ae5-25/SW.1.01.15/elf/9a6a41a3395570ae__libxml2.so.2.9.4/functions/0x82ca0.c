// 功能：实现 xmlBufWriteQuotedString：设置、写入或发送数据；调用 xmlStrchr、xmlBufCCat、xmlBufAdd、xmlBufCat，使用字符串 """，并访问全局量 DAT_000e1748，根据条件分支处理。
// 名称：xmlBufWriteQuotedString
// 地址：0x82ca0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufWriteQuotedString(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x20) == 0)) {
    uVar3 = *(uint *)(param_1 + 8);
    bVar6 = uVar3 <= *(uint *)(param_1 + 0x18);
    if (*(uint *)(param_1 + 0x18) != uVar3) {
      bVar6 = 0x7ffffffe < uVar3;
    }
    if (!bVar6) {
      *(uint *)(param_1 + 0x18) = uVar3;
    }
    uVar3 = *(uint *)(param_1 + 4);
    bVar6 = uVar3 <= *(uint *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x14) != uVar3) {
      bVar6 = 0x7ffffffe < uVar3;
    }
    if (!bVar6) {
      *(uint *)(param_1 + 0x14) = uVar3;
    }
    if (*(int *)(param_1 + 0xc) != 2) {
      iVar1 = xmlStrchr(param_2,0x22);
      if (iVar1 == 0) {
        pcVar5 = "\"";
      }
      else {
        iVar1 = xmlStrchr(param_2,0x27);
        if (iVar1 != 0) {
          xmlBufCCat(param_1,&DAT_000e1748);
          cVar2 = *param_2;
          if (cVar2 != '\0') {
            pcVar5 = param_2;
            do {
              while (pcVar4 = pcVar5, cVar2 != '\"') {
                cVar2 = pcVar4[1];
                pcVar5 = pcVar4 + 1;
                if (cVar2 == '\0') goto LAB_00082d3e;
              }
              if (pcVar4 != param_2) {
                xmlBufAdd(param_1,param_2,(int)pcVar4 - (int)param_2);
              }
              xmlBufAdd(param_1,"&quot;",6);
              param_2 = pcVar4 + 1;
              cVar2 = *param_2;
              pcVar5 = param_2;
            } while (cVar2 != '\0');
LAB_00082d3e:
            if (param_2 != pcVar4 + 1) {
              xmlBufAdd(param_1,param_2,(int)(pcVar4 + 1) - (int)param_2);
            }
          }
          xmlBufCCat(param_1,&DAT_000e1748);
          return 0;
        }
        pcVar5 = "\'";
      }
      xmlBufCCat(param_1,pcVar5);
      xmlBufCat(param_1,param_2);
      xmlBufCCat(param_1,pcVar5);
      return 0;
    }
  }
  return 0xffffffff;
}
