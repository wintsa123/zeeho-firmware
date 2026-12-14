// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、software_udf、memcpy、sendmsg、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202e68c
// 地址：0x4202e68c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

ssize_t FUN_4202e68c(int param_1,int *param_2,int param_3,size_t param_4,int *param_5,int param_6,
                    undefined4 param_7,void *param_8,int param_9)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  ssize_t sVar4;
  size_t *psVar5;
  int iVar6;
  size_t __n;
  undefined1 auStack_48 [4];
  iovec local_44;
  undefined8 local_3c;
  msghdr local_34;

  local_44.iov_base = (void *)(*param_2 + param_3);
  local_3c = 0;
  local_34.msg_namelen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34.msg_controllen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34.msg_iov = &local_44;
  if (param_5 == (int *)0x0) {
    local_34.msg_iovlen = 1;
  }
  else {
    local_34.msg_iovlen = 2;
    local_3c = CONCAT44(param_7,*param_5 + param_6);
  }
  local_34.msg_name = (void *)0x0;
  local_44.iov_len = param_4;
  local_34.msg_control = (void *)local_34.msg_namelen;
  if (0 < param_9) {
    iVar6 = (param_9 + 1) * 4;
    __n = iVar6 + 8;
    iVar2 = -(iVar6 + 0xfU & 0xfffffff8);
    local_34.msg_control = auStack_48 + iVar2;
    local_34.msg_controllen = __n;
    psVar5 = memset(auStack_48 + iVar2,0,__n);
    if (__n < 0xc) {
      uRam00000004 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x4202e75a);
      (*pcVar1)();
    }
    psVar5[1] = 1;
    psVar5[2] = 1;
    *psVar5 = __n;
    memcpy(psVar5 + 3,param_8,iVar6 - 4);
  }
  do {
    sVar4 = sendmsg(param_1,&local_34,0x4000);
    if (-1 < sVar4) {
      return sVar4;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  return sVar4;
}
