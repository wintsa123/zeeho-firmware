// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000494d0、FUN_000337a0、frame、FUN_000342d6、memcpy，使用字符串 "nl80211: Send Action frame (ifindex=%d, freq=…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e958
// 地址：0x4e958
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0004e958(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6,void *param_7,size_t param_8,undefined4 param_9)

{
  undefined1 *__ptr;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  iVar4 = *param_1;
  uVar6 = FUN_000494d0(*(undefined4 *)(iVar4 + 0x224));
  if (((int)uVar6 == 0) || (param_1[0x11] != (int)((ulonglong)uVar6 >> 0x20))) {
    iVar3 = 1;
  }
  else {
    iVar3 = 1 - (*(byte *)((int)param_1 + 0x39) & 1);
  }
  FUN_000337a0(2,
               "nl80211: Send Action frame (ifindex=%d, freq=%u MHz wait=%d ms no_cck=%d offchanok=%d)"
               ,*(undefined4 *)(iVar4 + 0x44),param_2,param_3,param_9,iVar3);
  iVar5 = param_8 + 0x18;
  __ptr = (undefined1 *)FUN_000342d6(iVar5);
  if (__ptr == (undefined1 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    memcpy(__ptr + 0x18,param_7,param_8);
    *__ptr = 0xd0;
    __ptr[1] = 0;
    *(undefined4 *)(__ptr + 4) = *param_4;
    *(undefined2 *)(__ptr + 8) = *(undefined2 *)(param_4 + 1);
    *(int *)(__ptr + 10) = *param_5;
    *(short *)(__ptr + 0xe) = (short)param_5[1];
    *(undefined4 *)(__ptr + 0x10) = *param_6;
    *(undefined2 *)(__ptr + 0x14) = *(undefined2 *)(param_6 + 1);
    iVar1 = memcmp((void *)((int)param_1 + 0x3b),param_5,6);
    if (iVar1 == 0) {
      param_1[0x1c] = 0;
      *(undefined2 *)(param_1 + 0x1d) = 0;
    }
    else {
      FUN_000337a0(2,"nl80211: Use random TA %02x:%02x:%02x:%02x:%02x:%02x",(char)*param_5,
                   *(undefined1 *)((int)param_5 + 1),*(undefined1 *)((int)param_5 + 2),
                   *(undefined1 *)((int)param_5 + 3),(char)param_5[1],
                   *(undefined1 *)((int)param_5 + 5));
      param_1[0x1c] = *param_5;
      *(short *)(param_1 + 0x1d) = (short)param_5[1];
    }
    iVar1 = FUN_000494d0(*(undefined4 *)(iVar4 + 0x224));
    if ((iVar1 == 0) ||
       ((((*(uint *)(iVar4 + 0x90) & 0x8000) != 0 && (param_1[0x11] != param_2)) &&
        ((*(ushort *)(iVar4 + 0x23c) & 0x108) == 0x100)))) {
      uVar2 = FUN_0004adac(param_1,param_2,param_3,__ptr,iVar5,1,param_9,0,iVar3,0,0);
    }
    else {
      uVar2 = FUN_0004e558(param_1,__ptr,iVar5,0,param_2,param_9,iVar3,param_3,0,0,0);
    }
    free(__ptr);
  }
  return uVar2;
}
