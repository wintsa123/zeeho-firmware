// 功能：处理 /proc/sys/net/netfilter/nf_log 的写接口：把用户输入（NONE 或 logger 名）复制到栈缓冲，持锁按名称查找 logger 并切换对应协议族的默认绑定，非法输入返回错误码。
// 名称：nf_log_proc_dostring
// 地址：0xc064a3d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int nf_log_proc_dostring
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char acStack_60 [68];

  uVar4 = param_1[7];
  iVar5 = param_1[8];
  if (param_2 == 0) {
    uStack_84 = *param_1;
    uStack_7c = param_1[2];
    uStack_78 = param_1[3];
    uStack_74 = param_1[4];
    uStack_70 = param_1[5];
    uStack_6c = param_1[6];
    uStack_68 = param_1[7];
    uStack_64 = param_1[8];
    pcStack_80 = acStack_60;
    mutex_lock(&DAT_c082fadc);
    puVar3 = *(undefined4 **)(iVar5 + (uVar4 + 0x11a) * 4);
    if (puVar3 == (undefined4 *)0x0) {
      strlcpy(acStack_60,&DAT_c0785cb4,0x40);
    }
    else {
      strlcpy(acStack_60,*puVar3,0x40);
    }
    mutex_unlock(&DAT_c082fadc);
    iVar5 = proc_dostring(&uStack_84,0,param_3,param_4,param_5);
    return iVar5;
  }
  uStack_84 = *param_1;
  uStack_7c = param_1[2];
  uStack_78 = param_1[3];
  acStack_60[0] = '\0';
  uStack_74 = param_1[4];
  uStack_70 = param_1[5];
  uStack_6c = param_1[6];
  uStack_68 = param_1[7];
  uStack_64 = param_1[8];
  pcStack_80 = acStack_60;
  iVar1 = proc_dostring(&uStack_84,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    iVar2 = strcmp(acStack_60,"NONE");
    if (iVar2 == 0) {
      if ((uVar4 & 0xff) < 0xd) {
        mutex_lock(&DAT_c082fadc);
        *(undefined4 *)(iVar5 + ((uVar4 & 0xff) + 0x11a) * 4) = 0;
        mutex_unlock(&DAT_c082fadc);
      }
    }
    else {
      mutex_lock(&DAT_c082fadc);
      iVar1 = __find_logger(uVar4,acStack_60);
      if (iVar1 != 0) {
        *(int *)(iVar5 + (uVar4 + 0x11a) * 4) = iVar1;
        mutex_unlock(&DAT_c082fadc);
        return 0;
      }
      mutex_unlock(&DAT_c082fadc);
      iVar1 = -2;
    }
  }
  return iVar1;
}
