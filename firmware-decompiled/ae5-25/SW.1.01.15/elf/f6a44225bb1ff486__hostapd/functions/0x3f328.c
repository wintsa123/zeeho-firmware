// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、FUN_00033584、FUN_0003e0f8、sendmsg，使用字符串 "<%d>"，并访问全局量 LAB_00099176，根据条件分支处理。
// 名称：FUN_0003f328
// 地址：0x3f328
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003f328(int param_1,int *param_2,char *param_3,int param_4,void *param_5,size_t param_6)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int __errnum;
  char acStack_78 [12];
  msghdr local_6c;
  iovec local_50;
  char *pcStack_48;
  size_t local_44;
  undefined *local_40;
  undefined4 local_3c;

  if ((-1 < param_1) && (param_2 != (int *)*param_2)) {
    iVar1 = snprintf(acStack_78,10,"<%d>");
    if (iVar1 < 10) {
      iVar1 = 0;
      if (param_3 != (char *)0x0) {
        local_50.iov_base = &LAB_00099176;
        local_50.iov_len = 7;
        pcStack_48 = param_3;
        local_44 = strlen(param_3);
        iVar1 = 3;
        local_40 = &DAT_00091e1e;
        local_3c = 1;
      }
      (&local_50)[iVar1].iov_base = acStack_78;
      sVar2 = strlen(acStack_78);
      local_6c.msg_namelen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_6c.msg_controllen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_6c.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_6c.msg_iovlen = iVar1 + 2;
      (&local_50)[iVar1 + 1].iov_base = param_5;
      (&local_50)[iVar1].iov_len = sVar2;
      iVar8 = 0;
      (&local_50)[iVar1 + 1].iov_len = param_6;
      local_6c.msg_name = (int *)0x0;
      local_6c.msg_iov = &local_50;
      piVar6 = (int *)*param_2;
      piVar7 = *(int **)*param_2;
      local_6c.msg_control = (void *)local_6c.msg_namelen;
      while (piVar6 != param_2) {
        if ((piVar6[0x23] <= param_4) &&
           ((iVar1 = FUN_00033584(param_5,&LAB_0009917e), iVar1 == 0 || (piVar6[0x25] << 0x1f < 0)))
           ) {
          piVar9 = piVar6 + 2;
          FUN_0003e0f8(2,&LAB_00099190,piVar9,piVar6[0x22]);
          local_6c.msg_namelen = piVar6[0x22];
          local_6c.msg_name = piVar9;
          sVar3 = sendmsg(param_1,&local_6c,0);
          if (sVar3 < 0) {
            piVar4 = __errno_location();
            __errnum = *piVar4;
            pcVar5 = strerror(__errnum);
            FUN_000337a0(3,&LAB_000991a8,iVar8,__errnum,pcVar5);
            iVar1 = piVar6[0x24];
            piVar6[0x24] = iVar1 + 1;
            if ((10 < iVar1 + 1) || (__errnum == 2)) {
              FUN_0003e1d0(param_2,piVar9,piVar6[0x22]);
            }
          }
          else {
            piVar6[0x24] = 0;
          }
        }
        iVar8 = iVar8 + 1;
        piVar6 = piVar7;
        piVar7 = (int *)*piVar7;
      }
    }
  }
  return;
}
