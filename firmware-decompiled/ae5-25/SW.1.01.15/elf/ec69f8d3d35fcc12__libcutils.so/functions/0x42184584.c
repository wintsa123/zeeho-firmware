// 功能：实现 socket_network_client_timeout：执行同步、等待或加解锁操作；调用 gethostbyname、memcpy、socket、fcntl64、connect，操作全局量 LAB_421845fc、LAB_4218462c，根据条件分支处理，包含循环遍历。
// 名称：socket_network_client_timeout
// 地址：0x42184584
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint socket_network_client_timeout(char *param_1,uint param_2,int param_3,int param_4)

{
  hostent *phVar1;
  uint __fd;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  __fd_mask *p_Var6;
  timeval *__timeout;
  uint uVar7;
  int local_148 [2];
  timeval local_140;
  sockaddr local_138;
  __fd_mask a_Stack_128 [32];
  fd_set fStack_a8;

  __timeout = &local_140;
  local_148[1] = 4;
  local_148[0] = 0;
  local_140.tv_usec = 0;
  local_140.tv_sec = param_4;
  phVar1 = gethostbyname(param_1);
  if (phVar1 == (hostent *)0x0) {
    return 0xffffffff;
  }
  local_138.sa_data._0_2_ = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  local_138.sa_data[2] = '\0';
  local_138.sa_data[3] = '\0';
  local_138.sa_data[4] = '\0';
  local_138.sa_data[5] = '\0';
  local_138.sa_data[6] = '\0';
  local_138.sa_data[7] = '\0';
  local_138.sa_data[8] = '\0';
  local_138.sa_data[9] = '\0';
  local_138.sa_data[10] = '\0';
  local_138.sa_data[0xb] = '\0';
  local_138.sa_data[0xc] = '\0';
  local_138.sa_data[0xd] = '\0';
  local_138.sa_family = (sa_family_t)phVar1->h_addrtype;
  memcpy(local_138.sa_data + 2,*phVar1->h_addr_list,phVar1->h_length);
  __fd = socket(phVar1->h_addrtype,param_3,0);
  if ((int)__fd < 0) {
    return 0xffffffff;
  }
  uVar2 = fcntl64(__fd,3,0);
  if (((int)uVar2 < 0) || (iVar3 = fcntl64(__fd,4,uVar2 | 0x800), iVar3 < 0)) goto LAB_421845fc;
  iVar3 = connect(__fd,&local_138,0x10);
  if (iVar3 < 0) {
    piVar4 = __errno_location();
    if (*piVar4 != 0x73) goto LAB_421845fc;
LAB_4218462c:
    iVar3 = 0;
    p_Var6 = a_Stack_128;
    do {
      iVar3 = iVar3 + 1;
      *p_Var6 = 0;
      p_Var6 = p_Var6 + 1;
    } while (iVar3 != 0x20);
    iVar3 = (int)__fd >> 5;
    uVar7 = 1 << (__fd & 0x1f);
    a_Stack_128[iVar3] = a_Stack_128[iVar3] | uVar7;
    memcpy(&fStack_a8,a_Stack_128,0x80);
    if (param_4 == 0) {
      __timeout = (timeval *)0x0;
    }
    iVar5 = select(__fd + 1,(fd_set *)a_Stack_128,&fStack_a8,(fd_set *)0x0,__timeout);
    if (iVar5 < 0) goto LAB_421845fc;
    if (iVar5 == 0) {
      piVar4 = __errno_location();
      *piVar4 = 0x6e;
      goto LAB_421845fc;
    }
    if ((((uVar7 & a_Stack_128[iVar3]) == 0) && ((uVar7 & fStack_a8.fds_bits[iVar3]) == 0)) ||
       (iVar5 = getsockopt(__fd,1,4,local_148,(socklen_t *)(local_148 + 1)), iVar3 = local_148[0],
       iVar5 < 0)) goto LAB_421845fc;
    if (local_148[0] != 0) {
      piVar4 = __errno_location();
      *piVar4 = iVar3;
      goto LAB_421845fc;
    }
  }
  else if (iVar3 != 0) goto LAB_4218462c;
  iVar3 = fcntl64(__fd,4,uVar2);
  if (-1 < iVar3) {
    return __fd;
  }
LAB_421845fc:
  close(__fd);
  return 0xffffffff;
}
