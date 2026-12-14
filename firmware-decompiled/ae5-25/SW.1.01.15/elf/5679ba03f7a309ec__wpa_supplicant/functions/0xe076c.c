// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e0678、FUN_000252ba、memcpy、FUN_000e99b8、FUN_000204c8，使用字符串 "hapd_send_eapol - packet len: %lu - failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e076c
// 地址：0xe076c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e076c(int *param_1,char *param_2,void *param_3,size_t param_4,int param_5,
                undefined4 *param_6,uint param_7)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  ushort *__ptr;
  ushort *puVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  sockaddr local_3c;
  undefined2 local_2c;
  undefined2 uStack_2a;

  iVar6 = *param_1;
  if (((int)((uint)*(byte *)(iVar6 + 0x240) << 0x1d) < 0) &&
     ((*(uint *)(iVar6 + 0x94) & 0x4000000) != 0)) {
    iVar6 = FUN_000e0678(param_1,param_2,0x888e,param_3,param_4,param_5 == 0);
  }
  else {
    if ((*(ushort *)(iVar6 + 0x23c) & 0x108) == 0x100) {
      param_7 = param_7 & 2;
      if (param_7 == 0) {
        iVar7 = 0x20;
      }
      else {
        iVar7 = 0x22;
      }
      iVar7 = iVar7 + param_4;
      __ptr = (ushort *)FUN_000252ba(iVar7);
      if (__ptr != (ushort *)0x0) {
        *(undefined1 *)__ptr = 8;
        if (param_5 == 0) {
          uVar5 = 2;
        }
        else {
          uVar5 = 0x42;
        }
        *(undefined1 *)((int)__ptr + 1) = uVar5;
        if (param_7 != 0) {
          *__ptr = *__ptr | 0x80;
        }
        *(undefined4 *)(__ptr + 2) = *(undefined4 *)param_2;
        __ptr[4] = *(ushort *)(param_2 + 4);
        *(undefined4 *)(__ptr + 5) = *param_6;
        __ptr[7] = *(ushort *)(param_6 + 1);
        *(undefined4 *)(__ptr + 8) = *param_6;
        __ptr[10] = *(ushort *)(param_6 + 1);
        if (param_7 == 0) {
          puVar4 = __ptr + 0xc;
        }
        else {
          puVar4 = __ptr + 0xd;
          *(undefined1 *)(__ptr + 0xc) = 7;
          *(undefined1 *)((int)__ptr + 0x19) = 0;
        }
        puVar4[0] = 0xaaaa;
        puVar4[1] = 3;
        puVar4[2] = 0;
        *(undefined1 *)(puVar4 + 3) = 0x88;
        *(undefined1 *)((int)puVar4 + 7) = 0x8e;
        memcpy(puVar4 + 4,param_3,param_4);
        iVar6 = FUN_000e99b8(iVar6,__ptr,iVar7,param_5,0);
        if (iVar6 < 0) {
          FUN_000204c8(5,"hapd_send_eapol - packet len: %lu - failed",iVar7);
        }
        free(__ptr);
        return iVar6;
      }
      FUN_000204c8(3,"nl80211: Failed to allocate EAPOL buffer(len=%lu)",iVar7);
    }
    else {
      if (-1 < *(int *)(iVar6 + 800)) {
        local_3c.sa_data._2_4_ = param_1[2];
        local_3c.sa_data._10_4_ = *(undefined4 *)param_2;
        local_3c.sa_family = 0x11;
        local_3c.sa_data[0] = -0x78;
        local_3c.sa_data[1] = -0x72;
        local_3c.sa_data[6] = '\0';
        local_3c.sa_data[7] = '\0';
        local_3c.sa_data[8] = '\0';
        local_3c.sa_data[9] = '\x06';
        local_2c = *(undefined2 *)(param_2 + 4);
        uStack_2a = 0;
        sVar1 = sendto(*(int *)(iVar6 + 800),param_3,param_4,0,&local_3c,0x14);
        if (sVar1 < 0) {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          FUN_000204c8(5,"nl80211: EAPOL TX: %s",pcVar3);
          return sVar1;
        }
        return sVar1;
      }
      FUN_000204c8(2,"nl80211: No socket to send EAPOL");
    }
    iVar6 = -1;
  }
  return iVar6;
}
