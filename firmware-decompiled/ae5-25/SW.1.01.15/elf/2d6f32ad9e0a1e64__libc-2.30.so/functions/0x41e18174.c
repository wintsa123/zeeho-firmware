// 功能：实现 getnameinfo：处理相关业务逻辑；调用 coprocessor_movefromRt、gethostbyaddr_r、__libc_scratch_buffer_grow、FUN_41e17eec、uname，使用字符串 "localhost"，并访问全局量 LAB_41e1823e，根据条件分支处理。
// 名称：getnameinfo
// 地址：0x41e18174
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int getnameinfo(sockaddr *__sa,socklen_t __salen,char *__host,socklen_t __hostlen,char *__serv,
               socklen_t __servlen,uint __flags)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  servent *psVar5;
  int iVar6;
  servent *psVar7;
  char *pcVar8;
  size_t param1;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_5e0;
  int local_5c4;
  hostent *local_5c0;
  servent *local_5bc;
  utsname uStack_5b8;
  char *local_430;
  size_t local_42c;
  char acStack_428 [1028];

  if ((__flags & 0xffffff00) != 0) {
    return -1;
  }
  if (__sa == (sockaddr *)0x0 || __salen < 2) {
    return -6;
  }
  uVar9 = __flags & 8;
  if ((uVar9 != 0) && (__serv == (char *)0x0 && __host == (char *)0x0)) {
    return -2;
  }
  uVar1 = __sa->sa_family;
  iVar6 = 0;
  if (uVar1 == 2) {
    if (__salen < 0x10) {
      return -6;
    }
LAB_41e1823e:
    local_430 = acStack_428;
    local_42c = 0x400;
    if (__hostlen != 0 && __host != (char *)0x0) {
      if ((__flags & 1) == 0) {
        if (uVar1 == 10) {
          local_5e0 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          local_5c0 = (hostent *)0x0;
          do {
            iVar2 = gethostbyaddr_r(__sa->sa_data + 6,0x10,10,(hostent *)&uStack_5b8,local_430,
                                    local_42c,&local_5c0,&local_5c4);
            if (iVar2 == 0) goto LAB_41e1854c;
            if (local_5c4 != -1) goto LAB_41e185ac;
            if (*(int *)((undefined *)0x8 + local_5e0) != 0x22) goto LAB_41e185c8;
            iVar2 = __libc_scratch_buffer_grow(&local_430);
          } while (iVar2 != 0);
          iVar2 = -10;
          *(int *)((undefined *)0x44 + local_5e0) = local_5c4;
        }
        else {
          local_5e0 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          local_5c0 = (hostent *)0x0;
          do {
            iVar2 = gethostbyaddr_r(__sa->sa_data + 2,4,2,(hostent *)&uStack_5b8,local_430,local_42c
                                    ,&local_5c0,&local_5c4);
            if (iVar2 == 0) goto LAB_41e1854c;
            if (local_5c4 != -1) goto LAB_41e185ac;
            if (*(int *)((undefined *)0x8 + local_5e0) != 0x22) goto LAB_41e185c8;
            iVar2 = __libc_scratch_buffer_grow();
          } while (iVar2 != 0);
          iVar2 = -10;
          *(int *)((undefined *)0x44 + local_5e0) = local_5c4;
        }
        goto LAB_41e18228;
      }
      if (uVar9 != 0) {
        return -2;
      }
      goto LAB_41e182aa;
    }
    if (__servlen == 0 || __serv == (char *)0x0) {
      return 0;
    }
    goto LAB_41e18212;
  }
  if (uVar1 == 10) {
    if (__salen < 0x1c) {
      return -6;
    }
    goto LAB_41e1823e;
  }
  if (uVar1 != 1) {
    return -6;
  }
  local_430 = acStack_428;
  local_42c = 0x400;
  if (__host != (char *)0x0 && __hostlen != 0) {
    if ((int)(__flags << 0x1f) < 0) {
      if (uVar9 != 0) {
        return -2;
      }
LAB_41e181ea:
      iVar2 = FUN_41e17eec(__host,__hostlen,"localhost");
LAB_41e181fa:
      if (iVar2 != 0) goto LAB_41e18228;
      goto LAB_41e18200;
    }
    iVar2 = uname(&uStack_5b8);
    if (iVar2 == 0) {
      iVar2 = FUN_41e17eec(__host,__hostlen,uStack_5b8.nodename);
      goto LAB_41e181fa;
    }
    if (uVar9 == 0) goto LAB_41e181ea;
    goto LAB_41e183ce;
  }
  if (__serv == (char *)0x0 || __servlen == 0) {
    return 0;
  }
  goto LAB_41e18286;
LAB_41e1854c:
  if (local_5c0 == (hostent *)0x0) {
    if (local_5c4 != -1) goto LAB_41e1856a;
    local_5e0 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    goto LAB_41e185de;
  }
  goto LAB_41e1857a;
LAB_41e185ac:
  if (local_5c0 != (hostent *)0x0) goto LAB_41e1857a;
LAB_41e1856a:
  if (local_5c4 == 2) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -3;
    *(undefined4 *)((undefined *)0x44 + iVar6) = 2;
    goto LAB_41e18228;
  }
  goto LAB_41e1856e;
LAB_41e185c8:
  if (local_5c0 == (hostent *)0x0) {
LAB_41e185de:
    iVar2 = -0xb;
    *(undefined4 *)((undefined *)0x44 + local_5e0) = 0xffffffff;
    goto LAB_41e18228;
  }
LAB_41e1857a:
  if ((int)(__flags << 0x1d) < 0) {
    pcVar8 = (char *)FUN_41e17f14(&local_430);
    psVar7 = (servent *)local_5c0->h_name;
    if (((pcVar8 != (char *)0x0) &&
        (psVar5 = (servent *)strstr((char *)psVar7,pcVar8),
        psVar7 != psVar5 && psVar5 != (servent *)0x0)) &&
       (*(char *)((int)&psVar5[-1].s_proto + 3) == '.')) {
      *(undefined1 *)((int)&psVar5[-1].s_proto + 3) = 0;
      goto LAB_41e1857e;
    }
  }
  else {
LAB_41e1857e:
    psVar7 = (servent *)local_5c0->h_name;
  }
  if ((int)(__flags << 0x1a) < 0) {
    iVar2 = __idna_from_dns_encoding(psVar7,&local_5bc);
    psVar7 = local_5bc;
    if (iVar2 == -0x69) {
      psVar7 = (servent *)local_5c0->h_name;
      goto LAB_41e1858c;
    }
    if (iVar2 == 0) {
      sVar4 = strlen((char *)local_5bc);
      if (__hostlen < sVar4 + 1) goto LAB_41e182be;
      memcpy(__host,psVar7,sVar4 + 1);
      free(psVar7);
      goto LAB_41e18200;
    }
    if (iVar2 != -2) goto LAB_41e18228;
LAB_41e1856e:
    if (uVar9 != 0) {
LAB_41e183ce:
      iVar2 = -2;
      goto LAB_41e18228;
    }
    uVar1 = __sa->sa_family;
LAB_41e182aa:
    if (uVar1 == 10) {
      pcVar8 = inet_ntop(10,__sa->sa_data + 6,__host,__hostlen);
      if (pcVar8 != (char *)0x0) {
        uVar9 = *(uint *)(__sa[1].sa_data + 6);
        if (uVar9 == 0) goto LAB_41e18200;
        sVar4 = strnlen(__host,__hostlen);
        param1 = __hostlen - sVar4;
        if (((*(uint *)(__sa->sa_data + 6) & 0xc0ff) == 0x80fe) ||
           ((__sa->sa_data[6] == -1 && ((__sa->sa_data[7] & 0xfU) == 2)))) {
          pcVar8 = if_indextoname(uVar9,uStack_5b8.sysname);
          if (pcVar8 == (char *)0x0) goto LAB_41e1851a;
          uVar9 = snprintf(__host + sVar4,param1,"%c%s",'%',uStack_5b8.sysname);
        }
        else {
LAB_41e1851a:
          uVar9 = snprintf(__host + sVar4,param1,"%c%u",'%',uVar9);
        }
        if ((int)uVar9 < 0) {
          iVar2 = -0xb;
          goto LAB_41e18228;
        }
        if (uVar9 < param1) goto LAB_41e18200;
      }
      goto LAB_41e182be;
    }
    pcVar8 = inet_ntop(2,__sa->sa_data + 2,__host,__hostlen);
    if (pcVar8 == (char *)0x0) goto LAB_41e182be;
  }
  else {
LAB_41e1858c:
    local_5bc = psVar7;
    sVar4 = strlen((char *)psVar7);
    if (__hostlen < sVar4 + 1) {
LAB_41e182be:
      iVar2 = -0xc;
      goto LAB_41e18228;
    }
    memcpy(__host,psVar7,sVar4 + 1);
  }
LAB_41e18200:
  iVar2 = iVar6;
  if (__serv != (char *)0x0 && __servlen != 0) {
    uVar1 = __sa->sa_family;
LAB_41e18212:
    if ((uVar1 & 0xfff7) == 2) {
      if ((int)(__flags << 0x1e) < 0) {
LAB_41e18312:
        uVar9 = snprintf(__serv,__servlen,"%d",
                         (*(ushort *)__sa->sa_data & 0xff) << 8 |
                         (uint)(*(ushort *)__sa->sa_data >> 8));
        if ((int)uVar9 < 0) {
          iVar2 = -0xb;
        }
        else {
          iVar2 = iVar6;
          if (__servlen <= uVar9) {
            iVar2 = -0xc;
          }
        }
      }
      else {
        pcVar8 = "udp";
        if ((__flags & 0x10) == 0) {
          pcVar8 = "tcp";
        }
        do {
          iVar2 = getservbyport_r((uint)*(ushort *)__sa->sa_data,pcVar8,(servent *)&uStack_5b8,
                                  local_430,local_42c,&local_5bc);
          if (iVar2 != 0x22) {
            if (local_5bc == (servent *)0x0) goto LAB_41e18312;
            iVar3 = FUN_41e17eec(__serv,__servlen,local_5bc->s_name);
            goto joined_r0x41e18482;
          }
          iVar2 = __libc_scratch_buffer_grow(&local_430);
        } while (iVar2 != 0);
        iVar2 = -10;
      }
    }
    else if (uVar1 == 1) {
LAB_41e18286:
      iVar3 = FUN_41e17eec(__serv,__servlen,__sa->sa_data);
joined_r0x41e18482:
      iVar2 = iVar6;
      if (iVar3 != 0) {
        iVar2 = iVar3;
      }
    }
    else {
      iVar2 = -6;
    }
  }
LAB_41e18228:
  if (local_430 == acStack_428) {
    return iVar2;
  }
  free(local_430);
  return iVar2;
}
