// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002ebac、FUN_0002eb74、FUN_0002eac8、FUN_0002de64、FUN_000495b4，使用字符串 "Referer"，并访问全局量 DAT_00061b48，根据条件分支处理。
// 名称：FUN_0002fc74
// 地址：0x2fc74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002fc74(int param_1,undefined1 *param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  int local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [20];

  iVar8 = *(int *)(param_1 + 0xc);
  *param_2 = 1;
  local_40 = &DAT_00061b48;
  if ((*(char *)(iVar8 + 0x311) == '\x03') && ((*(byte *)(iVar8 + 0x1b0) & 0x28) == 0x20)) {
    return 1;
  }
  iVar9 = *(int *)(param_1 + 0x10c);
  iVar2 = FUN_0002ebac(param_1,iVar8);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0002eb74(param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  FUN_0002eac8(param_1,iVar8,&local_3c,&local_44);
  if (*(int *)(param_1 + 0xaf0) == 0) {
    iVar2 = *(int *)(param_1 + 0xaec);
    iVar5 = 0;
LAB_0002fd00:
    iVar2 = FUN_0002de64(param_1,iVar8,local_3c,local_44,iVar2,0);
    (*DAT_00075874)(iVar5);
    if (iVar2 != 0) {
      return iVar2;
    }
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb70));
    *(undefined4 *)(param_1 + 0xb70) = 0;
    if ((*(int *)(param_1 + 0xaf8) != 0) && (iVar2 = FUN_000495b4(param_1,"Referer",7), iVar2 == 0))
    {
      iVar2 = curl_maprintf("Referer: %s\r\n",*(undefined4 *)(param_1 + 0xaf8));
      *(int *)(param_1 + 0xb70) = iVar2;
      if (iVar2 == 0) goto LAB_0002fe3e;
    }
    iVar2 = FUN_000495b4(param_1,"Accept-Encoding",0xf);
    if ((iVar2 == 0) && (*(int *)(param_1 + 0x4d0) != 0)) {
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb64));
      *(undefined4 *)(param_1 + 0xb64) = 0;
      iVar2 = curl_maprintf("Accept-Encoding: %s\r\n",*(undefined4 *)(param_1 + 0x4d0));
      *(int *)(param_1 + 0xb64) = iVar2;
      if (iVar2 == 0) goto LAB_0002fe3e;
    }
    else {
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb64));
      *(undefined4 *)(param_1 + 0xb64) = 0;
    }
    iVar2 = FUN_0002eee8(param_1,iVar8,local_44,&local_40);
    if (iVar2 == 0) {
      iVar2 = FUN_000495b4(param_1,"Accept",6);
      pcVar10 = (char *)0x0;
      if (iVar2 == 0) {
        pcVar10 = "Accept: */*\r\n";
      }
      iVar2 = FUN_0002fb34(param_1,iVar8,local_44);
      if ((iVar2 == 0) && (iVar2 = FUN_0002fa14(param_1,local_44), iVar2 == 0)) {
        if (*(char *)(param_1 + 0xb95) == '\n') {
          puVar11 = &UNK_00061d14;
        }
        else if (*(char *)(iVar8 + 0x315) == '\n' || *(char *)(param_1 + 0xb94) == '\x01') {
          puVar11 = &UNK_00061d14;
        }
        else {
          puVar11 = &DAT_00061d04;
        }
        FUN_00023ba0(auStack_38,0x100000);
        FUN_00023bd0(param_1 + 0x7c8);
        iVar2 = FUN_00023c48(auStack_38,&DAT_0005bf00,local_3c);
        if ((iVar2 == 0) && (iVar2 = FUN_0002ed4c(param_1,iVar8,auStack_38), iVar2 == 0)) {
          if (((int)((uint)*(byte *)(iVar8 + 0x1b1) << 0x1f) < 0) &&
             (iVar2 = FUN_000495b4(param_1,"Alt-Used",8), iVar2 == 0)) {
            local_6c = (undefined1 *)
                       curl_maprintf("Alt-Used: %s:%d\r\n",*(undefined4 *)(iVar8 + 100),
                                     *(undefined4 *)(iVar8 + 0x304));
            if (local_6c == (undefined1 *)0x0) {
              FUN_00023bac(auStack_38);
              return 0x1b;
            }
          }
          else {
            local_6c = (undefined1 *)0x0;
          }
          puVar7 = *(undefined1 **)(param_1 + 0xb74);
          if (puVar7 == (undefined1 *)0x0) {
            puVar7 = &DAT_00061b48;
          }
          local_68 = *(undefined1 **)(param_1 + 0xb5c);
          if (local_68 == (undefined1 *)0x0) {
            local_68 = &DAT_00061b48;
          }
          local_64 = *(undefined1 **)(param_1 + 0xb68);
          if (local_64 == (undefined1 *)0x0) {
            local_64 = &DAT_00061b48;
          }
          if ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x1e) < 0) {
            local_5c = *(undefined1 **)(param_1 + 0xb6c);
            if (local_5c == (undefined1 *)0x0) {
              local_5c = &DAT_00061b48;
            }
          }
          else {
            local_5c = &DAT_00061b48;
          }
          if (*(char **)(param_1 + 0x53c) == (char *)0x0) {
            local_54 = &DAT_00061b48;
          }
          else if (**(char **)(param_1 + 0x53c) == '\0') {
            local_54 = &DAT_00061b48;
          }
          else {
            local_54 = *(undefined1 **)(param_1 + 0xb60);
            if (local_54 == (undefined1 *)0x0) {
              local_54 = &DAT_00061b48;
            }
          }
          if (pcVar10 == (char *)0x0) {
            pcVar10 = "";
          }
          local_60 = *(undefined1 **)(param_1 + 0xb80);
          if (local_60 == (undefined1 *)0x0) {
            local_60 = &DAT_00061b48;
          }
          if (*(char **)(param_1 + 0x4d0) == (char *)0x0) {
            local_50 = &DAT_00061b48;
          }
          else if (**(char **)(param_1 + 0x4d0) == '\0') {
            local_50 = &DAT_00061b48;
          }
          else {
            local_50 = *(undefined1 **)(param_1 + 0xb64);
            if (local_50 == (undefined1 *)0x0) {
              local_50 = &DAT_00061b48;
            }
          }
          if (*(int *)(param_1 + 0xaf8) == 0) {
            local_58 = &DAT_00061b48;
          }
          else {
            local_58 = *(undefined1 **)(param_1 + 0xb70);
            if (local_58 == (undefined1 *)0x0) {
              local_58 = &DAT_00061b48;
            }
          }
          if ((((*(byte *)(iVar8 + 0x1b0) & 9) == 1) &&
              (iVar2 = FUN_000495b4(param_1,"Proxy-Connection",0x10), iVar2 == 0)) &&
             (iVar2 = FUN_0002d8c4(param_1,iVar8,"Proxy-Connection",0x10), iVar2 == 0)) {
            pcVar3 = "Proxy-Connection: Keep-Alive\r\n";
          }
          else {
            pcVar3 = "";
          }
          if (local_6c == (undefined1 *)0x0) {
            puVar6 = &DAT_00061b48;
          }
          else {
            puVar6 = local_6c;
          }
          iVar2 = FUN_00023c48(auStack_38," HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s%s%s",puVar11,puVar7,
                               local_68,local_64,local_5c,local_54,pcVar10,local_60,local_50,
                               local_58,pcVar3,local_40,puVar6);
          (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb68));
          pcVar1 = DAT_00075874;
          *(undefined4 *)(param_1 + 0xb68) = 0;
          (*pcVar1)(*(undefined4 *)(param_1 + 0xb5c));
          pcVar1 = DAT_00075874;
          *(undefined4 *)(param_1 + 0xb5c) = 0;
          (*pcVar1)(local_6c);
          if (iVar2 == 0) {
            if (((-1 < *(int *)(*(int *)(iVar8 + 0x1b4) + 0x4c) << 0x1f) &&
                (*(byte *)(iVar8 + 0x315) < 0x14)) && (*(char *)(param_1 + 0xb94) == '\x03')) {
              FUN_00023bac(auStack_38);
              return 1;
            }
            iVar2 = FUN_0002f7b8(param_1,iVar8,auStack_38);
            if ((iVar2 == 0) &&
               ((*(char *)(param_1 + 0x388) == '\0' ||
                (iVar2 = FUN_0002d7d4(param_1,auStack_38), iVar2 == 0)))) {
              uVar13 = FUN_0002e828(param_1,0,auStack_38);
              iVar2 = (int)uVar13;
              if (iVar2 == 0) {
                *(undefined4 *)(iVar9 + 0x10) = 0;
                if (local_44 == 5 || local_44 == 0) {
                  FUN_0003e694(param_1,(int)((ulonglong)uVar13 >> 0x20),0,0);
                }
                iVar2 = FUN_0002f0b8(param_1,iVar8,auStack_38,local_44);
                if (iVar2 == 0) {
                  iVar2 = *(int *)(iVar9 + 0xc);
                  uVar4 = *(uint *)(param_1 + 0x98);
                  iVar5 = *(int *)(param_1 + 0x9c);
                  if (((-1 < iVar2) &&
                      (bVar12 = uVar4 < *(uint *)(iVar9 + 8),
                      (int)((iVar5 - iVar2) - (uint)bVar12) < 0 ==
                      (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar12)))) &&
                     (*(int *)(iVar9 + 0x1a8) != 1)) {
                    *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 4;
                  }
                  iVar2 = 0;
                  if (uVar4 != 0 || iVar5 != 0) {
                    FUN_0003e644(param_1);
                    iVar5 = FUN_0003e6d8(param_1);
                    if (iVar5 != 0) {
                      iVar2 = 0x2a;
                    }
                    if (*(int *)(iVar9 + 8) == 0 && *(int *)(iVar9 + 0xc) == 0) {
                      FUN_00020e30(param_1,"upload completely sent off: %lld out of %lld bytes",
                                   *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                                   *(int *)(iVar9 + 8),*(int *)(iVar9 + 0xc));
                      *(undefined4 *)(param_1 + 0xe8) = 0;
                      *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 4;
                      *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffd;
                      thunk_FUN_00038c60(param_1);
                    }
                  }
                  if (*(byte *)(iVar8 + 0x315) < 0x14) {
                    return iVar2;
                  }
                  if (*(char *)(param_1 + 0x116) < '\0') {
                    *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0x7f;
                    return iVar2;
                  }
                  return iVar2;
                }
              }
            }
          }
        }
        FUN_00023bac(auStack_38);
      }
    }
  }
  else {
    iVar2 = curl_maprintf("%s?%s",*(undefined4 *)(param_1 + 0xaec),*(int *)(param_1 + 0xaf0));
    if (iVar2 != 0) {
      iVar5 = iVar2;
      goto LAB_0002fd00;
    }
LAB_0002fe3e:
    iVar2 = 0x1b;
  }
  return iVar2;
}
