// 功能：通过 /sbin/request-key 用户态程序构造密钥：安装用户 keyring，创建 _req.<serial> keyring 并链接请求 key，构造 request_key_auth 授权及 UMH 环境参数调用 call_usermodehelper，等待完成后校验结果，失败时 complete_request_key 拒绝并释放。
// 名称：call_sbin_request_key
// 地址：0xc0502b14
// 组件：Linux
// 反编译器：Ghidra 12.2

int * call_sbin_request_key(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b4;
  char *pcStack_b0;
  undefined4 uStack_ac;
  char acStack_a8 [12];
  char acStack_9c [12];
  char acStack_90 [12];
  char acStack_84 [20];
  char *pcStack_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  char *pcStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  undefined4 uStack_50;
  char acStack_4c [12];
  char acStack_40 [12];
  char acStack_34 [16];

  iVar5 = *param_1;
  iVar6 = param_1[1];
  piVar2 = (int *)install_user_keyrings();
  if (-1 < (int)piVar2) {
    sprintf(acStack_84,"_req.%u",*(uint *)(iVar5 + 4));
    piVar7 = *(int **)(*(int *)(((uint)&uStack_c8 & 0xffffe000) + 0xc) + 0x308);
    HintPreloadData(piVar7);
    piVar7[0x1c] = 0;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    piStack_c0 = (int *)0x0;
    uStack_bc = 0;
    uStack_c4 = 1;
    uStack_c8 = 0x3f030000;
    piVar3 = (int *)keyring_alloc(acStack_84,piVar7[7],piVar7[8],piVar7);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_cred(piVar7);
    }
    if (piVar3 < (int *)0xfffff001) {
      piVar2 = (int *)key_link(piVar3,iVar6);
      if (-1 < (int)piVar2) {
        sprintf(acStack_a8,"%d",piVar7[7]);
        sprintf(acStack_9c,"%d",piVar7[8]);
        sprintf(acStack_90,"%d",*(int *)(iVar5 + 4));
        iVar6 = 0;
        if (piVar7[0x17] != 0) {
          iVar6 = *(int *)(piVar7[0x17] + 4);
        }
        sprintf(acStack_4c,"%d",iVar6);
        iVar6 = 0;
        if (piVar7[0x16] != 0) {
          iVar6 = *(int *)(piVar7[0x16] + 4);
        }
        sprintf(acStack_40,"%d",iVar6);
        iVar6 = piVar7[0x15];
        if (iVar6 == 0) {
          iVar6 = *(int *)(piVar7[0x19] + 0x28);
        }
        sprintf(acStack_34,"%d",*(int *)(iVar6 + 4));
        pcStack_54 = acStack_34;
        uStack_c4 = 0xc0502969;
        uStack_c8 = 0xc0502ac1;
        pcStack_64 = acStack_a8;
        pcStack_58 = acStack_40;
        pcStack_b4 = "HOME=/";
        uStack_50 = 0;
        pcStack_b0 = "PATH=/sbin:/bin:/usr/sbin:/usr/bin";
        uStack_ac = 0;
        pcStack_70 = "/sbin/request-key";
        piStack_c0 = piVar3;
        uStack_6c = param_2;
        pcStack_68 = acStack_90;
        pcStack_60 = acStack_9c;
        pcStack_5c = acStack_4c;
        iVar6 = call_usermodehelper_setup("/sbin/request-key",&pcStack_70,&pcStack_b4,0x24000c0);
        if (iVar6 == 0) {
          piVar2 = (int *)&DAT_fffffff4;
        }
        else {
          if (piVar3 != (int *)0x0) {
            HintPreloadData(piVar3);
            do {
              ExclusiveAccess(piVar3);
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = *piVar3 + 1;
          }
          piVar2 = (int *)call_usermodehelper_exec(iVar6,2);
          if ((-1 < (int)piVar2) &&
             ((piVar2 = (int *)((*(uint *)(iVar5 + 0x44) & 0xf) >> 3),
              (int)(*(uint *)(iVar5 + 0x44) << 0x1c) < 0 || (iVar5 = key_validate(iVar5), iVar5 < 0)
              ))) {
            piVar2 = (int *)0xffffff82;
          }
        }
      }
      key_put(piVar3);
    }
    else {
      piVar2 = piVar3;
    }
  }
  complete_request_key(param_1,piVar2);
  return piVar2;
}
