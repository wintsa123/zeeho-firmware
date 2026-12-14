// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、curl_url_get、FUN_00023ba0、FUN_00023c20、FUN_00023c48，使用字符串 ":%s"，并访问全局量 DAT_00075880，根据条件分支处理。
// 名称：FUN_00031598
// 地址：0x31598
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00031598(undefined4 *param_1,void *param_2,size_t param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [20];

  if (0xb < param_3 + 1) {
    return 0x2b;
  }
  __dest = (void *)(*DAT_00075880)(1,0x50);
  if (__dest == (void *)0x0) {
    iVar2 = 0x1b;
    goto LAB_00031718;
  }
  memcpy(__dest,param_2,param_3);
  iVar2 = curl_url_get(param_4,1,(int)__dest + 0xc,0);
  if (iVar2 == 0 || iVar2 == 10) {
    if (*(int *)((int)__dest + 0xc) == 0 && param_5 != 0) {
      iVar2 = (*DAT_0007587c)(param_5);
      *(int *)((int)__dest + 0xc) = iVar2;
      if (iVar2 == 0) goto LAB_0003170e;
    }
    local_40 = 0;
    local_3c = 0;
    local_48 = 0;
    local_44 = 0;
    FUN_00023ba0(auStack_38,0x100000);
    iVar2 = curl_url_get(param_4,5,&local_40,0);
    if (iVar2 == 0 || iVar2 == 0xe) {
      if (local_40 == 0) {
        *(undefined4 *)((int)__dest + 0x10) = 0;
        iVar2 = local_40;
        goto LAB_00031728;
      }
      iVar2 = curl_url_get(param_4,6,&local_3c,2);
      if ((iVar2 != 0 && iVar2 != 0xf) ||
         (iVar2 = curl_url_get(param_4,2,&local_48), iVar2 != 0 && iVar2 != 0xb)) goto LAB_000317fa;
      if (local_48 == 0) {
LAB_000316c4:
        iVar2 = FUN_00023c20(auStack_38,local_40);
        if (iVar2 == 0) {
          if ((local_3c == 0) || (iVar3 = FUN_00023c48(auStack_38,":%s"), iVar3 == 0)) {
            pcVar1 = DAT_0007587c;
            FUN_00023c6c(auStack_38);
            uVar4 = (*pcVar1)();
            *(undefined4 *)((int)__dest + 0x10) = uVar4;
          }
          else {
            iVar2 = iVar3;
          }
        }
      }
      else {
        iVar2 = curl_url_get(param_4,3,&local_44);
        if (iVar2 != 0 && iVar2 != 0xc) goto LAB_000317fa;
        if (local_48 == 0) goto LAB_000316c4;
        iVar2 = FUN_00023c20(auStack_38);
        if (iVar2 == 0) {
          if (local_44 != 0) {
            iVar2 = FUN_00023c48(auStack_38,":%s");
            if (iVar2 != 0) goto LAB_00031728;
          }
          iVar2 = FUN_00023c20(auStack_38,&DAT_0005c3f8);
          if (iVar2 == 0) goto LAB_000316c4;
        }
      }
    }
    else {
LAB_000317fa:
      iVar2 = 3;
    }
LAB_00031728:
    (*DAT_00075874)(local_48);
    (*DAT_00075874)(local_44);
    (*DAT_00075874)(local_40);
    (*DAT_00075874)(local_3c);
    FUN_00023bac(auStack_38);
    if (iVar2 == 0) {
      local_40 = iVar2;
      local_3c = iVar2;
      FUN_00023ba0(auStack_38,0x100000);
      iVar2 = curl_url_get(param_4,7,&local_40,0x10);
      if ((iVar2 == 0) && (uVar5 = curl_url_get(param_4,8,&local_3c,0), (uVar5 & 0xffffffef) == 0))
      {
        iVar2 = local_3c;
        if (local_40 == 0) {
          if (local_3c == 0) {
            *(undefined4 *)((int)__dest + 0x14) = 0;
            goto LAB_000317c8;
          }
LAB_000317a2:
          iVar2 = FUN_00023c48(auStack_38,&DAT_0005bc54,local_3c);
          if (iVar2 != 0) goto LAB_00031800;
LAB_000317b2:
          pcVar1 = DAT_0007587c;
          FUN_00023c6c(auStack_38);
          iVar3 = (*pcVar1)();
          *(int *)((int)__dest + 0x14) = iVar3;
          iVar2 = local_40;
          if (iVar3 != 0) goto LAB_000317c8;
        }
        else {
          if (local_3c != 0) {
            iVar2 = FUN_00023c20(auStack_38);
            if (iVar2 == 0) {
              if (local_3c != 0) goto LAB_000317a2;
              goto LAB_000317b2;
            }
            goto LAB_00031800;
          }
          *(int *)((int)__dest + 0x14) = local_40;
          local_40 = 0;
LAB_000317c8:
        }
        (*DAT_00075874)(iVar2);
        (*DAT_00075874)(local_3c);
        FUN_00023bac(auStack_38);
        FUN_00023c90((int)__dest + 0x18,0,0x20000);
        FUN_00023c90((int)__dest + 0x34,0,0x20000);
        iVar2 = 0;
        goto LAB_00031718;
      }
      iVar2 = 3;
LAB_00031800:
      (*DAT_00075874)(local_40);
      (*DAT_00075874)(local_3c);
      FUN_00023bac(auStack_38);
    }
  }
  else {
LAB_0003170e:
    iVar2 = 0x1b;
  }
  FUN_000314b8(__dest);
  __dest = (void *)0x0;
LAB_00031718:
  *param_1 = __dest;
  return iVar2;
}
