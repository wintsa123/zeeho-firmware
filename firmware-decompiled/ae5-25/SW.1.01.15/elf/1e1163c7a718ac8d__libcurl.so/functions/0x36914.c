// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_slist_free_all、FUN_000368b0、FUN_00035a44、FUN_00035a14、FUN_00036850，使用字符串 "application/octet-stream"，并访问全局量 LAB_00036abc，根据条件分支处理。
// 名称：FUN_00036914
// 地址：0x36914
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00036914(undefined4 param_1,int param_2,char *param_3,char *param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined *puVar12;
  char *local_30;

  curl_slist_free_all(*(undefined4 *)(param_2 + 0x28));
  *(undefined4 *)(param_2 + 0x28) = 0;
  if (*(int *)(param_2 + 0x48) == 1) {
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined8 *)(param_2 + 0x50) = 0;
  }
  pcVar6 = *(char **)(param_2 + 0x30);
  if (pcVar6 == (char *)0x0) {
    iVar7 = *(int *)(param_2 + 0x2c);
    if (iVar7 == 0) {
LAB_00036abc:
      iVar7 = *(int *)(param_2 + 8);
      if (param_3 == (char *)0x0) {
        if (iVar7 == 2) {
          param_3 = (char *)FUN_000368b0(*(undefined4 *)(param_2 + 0x34));
          if ((param_3 == (char *)0x0) &&
             (param_3 = (char *)FUN_000368b0(*(undefined4 *)(param_2 + 0x10)),
             param_3 == (char *)0x0)) {
            if (*(int *)(param_2 + 0x34) == 0) {
              if (*(int *)(param_2 + 8) != 4) goto LAB_00036952;
              goto LAB_00036a04;
            }
            iVar7 = *(int *)(param_2 + 8);
            param_3 = "application/octet-stream";
          }
          else {
            iVar7 = *(int *)(param_2 + 8);
          }
          goto LAB_00036c6a;
        }
        if (iVar7 == 4) {
          puVar9 = *(undefined1 **)(param_2 + 0x20);
          param_3 = "multipart/mixed";
          goto joined_r0x00036b4a;
        }
        param_3 = (char *)FUN_000368b0(*(undefined4 *)(param_2 + 0x34));
        if (*(int *)(param_2 + 8) == 4) {
LAB_00036a04:
          pcVar11 = param_3;
          goto LAB_00036a06;
        }
        if (param_3 == (char *)0x0) {
          puVar5 = (undefined1 *)0x0;
          puVar9 = (undefined1 *)0x0;
          pcVar11 = param_3;
          goto LAB_00036956;
        }
      }
      else {
LAB_00036c6a:
        if (iVar7 == 4) {
          pcVar11 = param_3;
          goto LAB_00036a06;
        }
      }
      iVar7 = FUN_00035a44(param_3,"text/plain",10);
      if (iVar7 == 0) {
        puVar5 = (undefined1 *)0x0;
        goto LAB_00036a16;
      }
      if ((param_5 == 0) || (*(int *)(param_2 + 0x34) == 0)) goto LAB_00036952;
      puVar9 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)0x0;
      pcVar11 = param_3;
    }
    else {
      do {
        pcVar11 = (char *)FUN_00035a14(iVar7,"Content-Type",0xc);
        iVar7 = *(int *)(iVar7 + 4);
      } while (pcVar11 == (char *)0x0 && iVar7 != 0);
      if (pcVar11 == (char *)0x0) goto LAB_00036abc;
      if (*(int *)(param_2 + 8) == 4) goto LAB_00036a06;
      puVar5 = (undefined1 *)0x0;
      puVar9 = (undefined1 *)0x0;
    }
LAB_00036956:
    iVar7 = *(int *)(param_2 + 0x2c);
    param_3 = pcVar11;
    if (iVar7 == 0) goto LAB_00036a1c;
LAB_00036962:
    do {
      iVar1 = FUN_00035a14(iVar7,"Content-Disposition",0x13);
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar1 == 0 && iVar7 != 0);
    if (iVar1 == 0) goto LAB_00036a1c;
LAB_00036982:
    if (param_3 != (char *)0x0) {
LAB_00036984:
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_00061b48;
        pcVar6 = "";
      }
      else {
        pcVar6 = "; boundary=";
      }
      iVar7 = FUN_00036850(param_2 + 0x28,"Content-Type: %s%s%s",param_3,pcVar6,puVar5);
      if (iVar7 != 0) {
        return iVar7;
      }
    }
  }
  else {
    pcVar11 = pcVar6;
    if (*(int *)(param_2 + 8) != 4) {
LAB_00036952:
      puVar5 = (undefined1 *)0x0;
      puVar9 = (undefined1 *)0x0;
      pcVar11 = pcVar6;
      goto LAB_00036956;
    }
LAB_00036a06:
    puVar9 = *(undefined1 **)(param_2 + 0x20);
    param_3 = pcVar11;
joined_r0x00036b4a:
    puVar5 = puVar9 + 0xc;
    pcVar11 = param_3;
    if (puVar9 != (undefined1 *)0x0) goto LAB_00036956;
    puVar5 = puVar9;
LAB_00036a16:
    iVar7 = *(int *)(param_2 + 0x2c);
    puVar9 = puVar5;
    if (iVar7 != 0) goto LAB_00036962;
LAB_00036a1c:
    if (param_4 != (char *)0x0) {
LAB_00036a24:
      iVar7 = curl_strequal(param_4,"attachment");
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_2 + 0x38);
        if (iVar7 != 0) goto LAB_00036a3c;
        iVar7 = *(int *)(param_2 + 0x34);
        if (iVar7 != 0) goto LAB_00036be0;
        puVar10 = &DAT_00061b48;
        pcVar6 = "";
        puVar4 = &DAT_00061b48;
        puVar2 = (undefined1 *)0x0;
LAB_00036b6e:
        puVar8 = (undefined1 *)0x0;
        puVar3 = &DAT_00061b48;
        pcVar11 = "";
        puVar12 = &DAT_00061b48;
      }
      else {
        iVar7 = *(int *)(param_2 + 0x38);
        if (iVar7 != 0) {
LAB_00036a3c:
          puVar2 = (undefined1 *)FUN_00035870(param_1,iVar7,param_5);
          if (puVar2 == (undefined1 *)0x0) {
LAB_00036bf0:
            puVar2 = (undefined1 *)0x0;
LAB_00036bf4:
            (*DAT_00075874)(puVar2);
            (*DAT_00075874)(0);
            return 0x1b;
          }
          puVar10 = puVar2;
          if (*(int *)(param_2 + 0x34) != 0) {
            puVar3 = (undefined1 *)FUN_00035870(param_1,*(int *)(param_2 + 0x34),param_5);
            if (puVar3 == (undefined1 *)0x0) goto LAB_00036bf4;
            pcVar6 = "; name=\"";
            puVar4 = &DAT_00061818;
            goto LAB_00036a72;
          }
          pcVar6 = "; name=\"";
          puVar4 = &DAT_00061818;
          goto LAB_00036b6e;
        }
        iVar7 = *(int *)(param_2 + 0x34);
        if (iVar7 == 0) goto LAB_00036982;
LAB_00036be0:
        puVar3 = (undefined1 *)FUN_00035870(param_1,iVar7,param_5);
        if (puVar3 == (undefined1 *)0x0) goto LAB_00036bf0;
        puVar2 = (undefined1 *)0x0;
        puVar10 = &DAT_00061b48;
        pcVar6 = "";
        puVar4 = &DAT_00061b48;
LAB_00036a72:
        pcVar11 = "; filename=\"";
        puVar12 = &DAT_00061818;
        puVar8 = puVar3;
      }
      iVar7 = FUN_00036850(param_2 + 0x28,"Content-Disposition: %s%s%s%s%s%s%s",param_4,pcVar6,
                           puVar10,puVar4,pcVar11,puVar3,puVar12);
      (*DAT_00075874)(puVar2);
      (*DAT_00075874)(puVar8);
      if (iVar7 != 0) {
        return iVar7;
      }
      goto LAB_00036982;
    }
    if ((*(int *)(param_2 + 0x34) != 0) || (*(int *)(param_2 + 0x38) != 0)) {
LAB_00036c88:
      param_4 = "attachment";
      goto LAB_00036a24;
    }
    if (param_3 != (char *)0x0) {
      iVar7 = curl_strnequal(param_3,"multipart/",10);
      if (iVar7 == 0) goto LAB_00036c88;
      goto LAB_00036984;
    }
  }
  iVar7 = *(int *)(param_2 + 0x2c);
  if (iVar7 == 0) {
LAB_00036b0e:
    if (*(undefined4 **)(param_2 + 0x58) == (undefined4 *)0x0) {
      if (param_3 != (char *)0x0 && param_5 == 0) {
        iVar7 = *(int *)(param_2 + 8);
        if (iVar7 == 4) goto LAB_000369d4;
        puVar4 = &DAT_0005cc30;
        goto LAB_00036b1c;
      }
    }
    else {
      puVar4 = (undefined *)**(undefined4 **)(param_2 + 0x58);
      if (puVar4 != (undefined *)0x0) {
LAB_00036b1c:
        iVar7 = FUN_00036850(param_2 + 0x28,"Content-Transfer-Encoding: %s",puVar4);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
    }
  }
  else {
    do {
      iVar1 = FUN_00035a14(iVar7,"Content-Transfer-Encoding",0x19);
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar1 == 0 && iVar7 != 0);
    if (iVar1 == 0) goto LAB_00036b0e;
  }
  iVar7 = *(int *)(param_2 + 8);
LAB_000369d4:
  if (*(int *)(param_2 + 0x48) == 1) {
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x50) = 0;
  }
  if (puVar9 != (undefined1 *)0x0 && iVar7 == 4) {
    iVar7 = FUN_00035a44(param_3,"multipart/form-data",0x13);
    if (iVar7 == 0) {
      local_30 = (char *)0x0;
    }
    else {
      local_30 = "form-data";
    }
    for (iVar7 = *(int *)(puVar9 + 4); iVar7 != 0; iVar7 = *(int *)(iVar7 + 4)) {
      iVar1 = FUN_00036914(param_1,iVar7,0,local_30,param_5);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}
