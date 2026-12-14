// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004ef00、curl_url_set、curl_url、curl_url_cleanup、curl_url_get，使用字符串 "The redirect target URL could not be parsed: …"，并访问全局量 LAB_0004ac34，根据条件分支处理。
// 名称：FUN_0004aa1c
// 地址：0x4aa1c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004aa1c(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined1 auStack_38 [12];
  int local_2c;
  char *local_28;
  int local_24 [2];

  local_2c = param_2;
  if (param_3 == 1) {
LAB_0004ac34:
    iVar3 = *(int *)(param_1 + 0xd8);
    if (iVar3 == 0x191) {
LAB_0004ac4e:
      bVar7 = false;
      bVar8 = false;
    }
    else {
LAB_0004ac40:
      if (iVar3 == 0x197) goto LAB_0004ac4e;
      bVar7 = false;
LAB_0004ac74:
      iVar3 = FUN_0004ef00(local_2c,0,0);
      bVar8 = iVar3 != 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 0xad0);
    if (param_3 != 1) {
      if (param_3 == 3) {
        uVar6 = 0x880;
      }
      else {
        uVar6 = 0x800;
      }
      goto LAB_0004aad0;
    }
LAB_0004aa7c:
    iVar3 = curl_url_set(uVar2,0,local_2c,8);
    param_3 = 1;
    if (iVar3 != 0) {
      local_2c = (*DAT_0007587c)(local_2c);
      if (local_2c == 0) {
        return 0x1b;
      }
      goto LAB_0004aa9a;
    }
  }
  else {
    *(int *)(param_1 + 0x84c) = *(int *)(param_1 + 0x84c) + 1;
    if (param_3 == 3) {
      if ((*(int *)(param_1 + 0x13c) == -1) ||
         (*(int *)(param_1 + 0x848) < *(int *)(param_1 + 0x13c))) {
        *(int *)(param_1 + 0x848) = *(int *)(param_1 + 0x848) + 1;
        if ((int)((uint)*(byte *)(param_1 + 0x676) << 0x1d) < 0) {
          local_24[0] = 0;
          if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1e) < 0) {
            (*DAT_00075874)(*(undefined4 *)(param_1 + 0xaf8));
            *(undefined4 *)(param_1 + 0xaf8) = 0;
            *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) & 0xfd;
          }
          iVar3 = curl_url();
          if (iVar3 == 0) {
            return 0x1b;
          }
          iVar4 = curl_url_set(iVar3,0,*(undefined4 *)(param_1 + 0xaf4));
          if ((((iVar4 != 0) || (iVar4 = curl_url_set(iVar3,9,0,0), iVar4 != 0)) ||
              (iVar4 = curl_url_set(iVar3,2,0,0), iVar4 != 0)) ||
             (iVar4 = curl_url_set(iVar3,3,0,0), iVar4 != 0)) {
            curl_url_cleanup(iVar3);
            return 0x1b;
          }
          iVar4 = curl_url_get(iVar3,0,local_24,0);
          curl_url_cleanup(iVar3);
          if (iVar4 != 0) {
            return 0x1b;
          }
          if (local_24[0] == 0) {
            return 0x1b;
          }
          *(int *)(param_1 + 0xaf8) = local_24[0];
          *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) | 2;
        }
        iVar3 = *(int *)(param_1 + 0xd8);
        if (iVar3 == 0x191) {
          bVar7 = false;
          uVar2 = *(undefined4 *)(param_1 + 0xad0);
          bVar8 = false;
          uVar6 = 0x880;
          goto LAB_0004aad0;
        }
        goto LAB_0004ac40;
      }
      if ((*(int *)(param_1 + 0xd8) != 0x191) && (*(int *)(param_1 + 0xd8) != 0x197)) {
        bVar7 = true;
        param_3 = 1;
        goto LAB_0004ac74;
      }
      uVar2 = *(undefined4 *)(param_1 + 0xad0);
      bVar7 = true;
      bVar8 = false;
      goto LAB_0004aa7c;
    }
    if (param_3 != 2) goto LAB_0004ac34;
    uVar2 = *(undefined4 *)(param_1 + 0xad0);
    bVar7 = false;
    bVar8 = false;
    uVar6 = 0x800;
LAB_0004aad0:
    iVar3 = curl_url_set(uVar2,0,local_2c,uVar6 | (*(byte *)(param_1 + 0x678) & 4) << 2);
    if (iVar3 != 0) {
      uVar2 = curl_url_strerror();
      FUN_00020dc4(param_1,"The redirect target URL could not be parsed: %s",uVar2);
      uVar2 = FUN_0004bcf0(iVar3);
      return uVar2;
    }
  }
  iVar3 = curl_url_get(*(undefined4 *)(param_1 + 0xad0),0,&local_2c);
  if (iVar3 != 0) {
LAB_0004ad58:
    uVar2 = FUN_0004bcf0(iVar3);
    return uVar2;
  }
  if (*(char *)(param_1 + 0x675) < '\0') {
    if (param_3 == 1) goto LAB_0004aa9a;
  }
  else {
    if (param_3 == 1) {
LAB_0004aa9a:
      *(int *)(param_1 + 0xbd8) = local_2c;
      if (!bVar7) {
        return 0;
      }
      FUN_00020dc4(param_1,"Maximum (%ld) redirects followed",*(undefined4 *)(param_1 + 0x13c));
      return 0x2f;
    }
    uVar6 = (uint)*(ushort *)(param_1 + 0x130);
    if ((uVar6 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xb98) << 0x1b))) {
      iVar3 = curl_url_get(*(undefined4 *)(param_1 + 0xad0),6,&local_28,1);
      if (iVar3 != 0) {
        (*DAT_00075874)(local_2c);
        goto LAB_0004ad58;
      }
      uVar6 = strtol(local_28,(char **)0x0,10);
      (*DAT_00075874)(local_28);
    }
    if (*(uint *)(param_1 + 0xc1c) == uVar6) {
      iVar3 = curl_url_get(*(undefined4 *)(param_1 + 0xad0),1,local_24,0);
      if (iVar3 != 0) {
        (*DAT_00075874)(local_2c);
        uVar2 = FUN_0004bcf0(iVar3);
        return uVar2;
      }
      iVar3 = FUN_0004bca8(local_24[0],0xffffffff);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x44) == *(int *)(param_1 + 0xc58))) {
        (*DAT_00075874)(local_24[0]);
        goto joined_r0x0004ab62;
      }
      FUN_00020e30(param_1,"Clear auth, redirects scheme from %s to %s",
                   *(undefined4 *)(param_1 + 0xc54),local_24[0]);
      (*DAT_00075874)(local_24[0]);
    }
    else {
      FUN_00020e30(param_1,"Clear auth, redirects to port from %u to %u",*(uint *)(param_1 + 0xc1c),
                   uVar6);
    }
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb84));
    pcVar1 = DAT_00075874;
    *(undefined4 *)(param_1 + 0xb84) = 0;
    (*pcVar1)(*(undefined4 *)(param_1 + 0xb88));
    *(undefined4 *)(param_1 + 0xb88) = 0;
  }
joined_r0x0004ab62:
  if (bVar8) {
    *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0xef;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1f) < 0) {
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xaf4));
  }
  *(int *)(param_1 + 0xaf4) = local_2c;
  *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) | 1;
  FUN_00020e30(param_1,"Issue another request to this URL: \'%s\'");
  iVar3 = *(int *)(param_1 + 0xba8);
  if (iVar3 == 0x12e) {
    if (2 < *(byte *)(param_1 + 0xb96) - 1) goto LAB_0004abb6;
    iVar3 = (uint)*(byte *)(param_1 + 0x668) << 0x1e;
  }
  else {
    if (iVar3 == 0x12f) {
      if ((*(byte *)(param_1 + 0xb96) != 0) &&
         ((2 < *(byte *)(param_1 + 0xb96) - 1 ||
          (-1 < (int)((uint)*(byte *)(param_1 + 0x668) << 0x1d))))) {
        *(undefined1 *)(param_1 + 0xb96) = 0;
        if ((int)((uint)*(byte *)(param_1 + 0x117) << 0x1d) < 0) {
          pcVar5 = "HEAD";
        }
        else {
          pcVar5 = "GET";
        }
        FUN_00020e30(param_1,"Switch to %s",pcVar5);
      }
      goto LAB_0004abb6;
    }
    if ((iVar3 != 0x12d) || (2 < *(byte *)(param_1 + 0xb96) - 1)) goto LAB_0004abb6;
    iVar3 = (uint)*(byte *)(param_1 + 0x668) << 0x1f;
  }
  if (-1 < iVar3) {
    FUN_00020e30(param_1,"Switch from POST to GET");
    *(undefined1 *)(param_1 + 0xb96) = 0;
  }
LAB_0004abb6:
  FUN_0003e428(auStack_38,param_1,10);
  FUN_0003e330(param_1);
  return 0;
}
