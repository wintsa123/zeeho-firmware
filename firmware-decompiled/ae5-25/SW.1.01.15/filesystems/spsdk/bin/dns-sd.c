/* Ghidra decompilation; not original vendor source. */
/* Program: dns-sd | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010e10 */

void _DT_INIT(void)

{
  FUN_000110f4();
  return;
}



/* FUNCTION gmtime_r @ 00010e30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = gmtime_r(__timer,__tp);
  return ptVar1;
}



/* FUNCTION strcmp @ 00010e3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION DNSServiceRemoveRecord @ 00010e48 */

void DNSServiceRemoveRecord(void)

{
  DNSServiceRemoveRecord();
  return;
}



/* FUNCTION printf @ 00010e54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION DNSServiceUpdateRecord @ 00010e60 */

void DNSServiceUpdateRecord(void)

{
  DNSServiceUpdateRecord();
  return;
}



/* FUNCTION fflush @ 00010e6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION if_indextoname @ 00010e78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * if_indextoname(uint __ifindex,char *__ifname)

{
  char *pcVar1;
  
  pcVar1 = if_indextoname(__ifindex,__ifname);
  return pcVar1;
}



/* FUNCTION DNSServiceGetAddrInfo @ 00010e84 */

void DNSServiceGetAddrInfo(void)

{
  DNSServiceGetAddrInfo();
  return;
}



/* FUNCTION free @ 00010e90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION memcpy @ 00010e9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION select @ 00010ea8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION DNSServiceBrowse @ 00010eb4 */

void DNSServiceBrowse(void)

{
  DNSServiceBrowse();
  return;
}



/* FUNCTION DNSServiceRefSockFD @ 00010ec0 */

void DNSServiceRefSockFD(void)

{
  DNSServiceRefSockFD();
  return;
}



/* FUNCTION localtime_r @ 00010ecc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = localtime_r(__timer,__tp);
  return ptVar1;
}



/* FUNCTION strcasecmp @ 00010ed8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION DNSServiceGetProperty @ 00010ee4 */

void DNSServiceGetProperty(void)

{
  DNSServiceGetProperty();
  return;
}



/* FUNCTION DNSServiceAddRecord @ 00010ef0 */

void DNSServiceAddRecord(void)

{
  DNSServiceAddRecord();
  return;
}



/* FUNCTION gettimeofday @ 00010efc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION DNSServiceReconfirmRecord @ 00010f08 */

void DNSServiceReconfirmRecord(void)

{
  DNSServiceReconfirmRecord();
  return;
}



/* FUNCTION DNSServiceProcessResult @ 00010f14 */

void DNSServiceProcessResult(void)

{
  DNSServiceProcessResult();
  return;
}



/* FUNCTION puts @ 00010f20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 00010f2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00010f38 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010f44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION strftime @ 00010f50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  
  sVar1 = strftime(__s,__maxsize,__format,__tp);
  return sVar1;
}



/* FUNCTION DNSServiceRegisterRecord @ 00010f68 */

void DNSServiceRegisterRecord(void)

{
  DNSServiceRegisterRecord();
  return;
}



/* FUNCTION DNSServiceEnumerateDomains @ 00010f74 */

void DNSServiceEnumerateDomains(void)

{
  DNSServiceEnumerateDomains();
  return;
}



/* FUNCTION ntohl @ 00010f80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t ntohl(uint32_t __netlong)

{
  uint32_t uVar1;
  
  uVar1 = ntohl(__netlong);
  return uVar1;
}



/* FUNCTION __ctype_b_loc @ 00010f8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION getpid @ 00010f98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION exit @ 00010fa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strchr @ 00010fb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION getopt @ 00010fbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;
  
  iVar1 = getopt(___argc,___argv,__shortopts);
  return iVar1;
}



/* FUNCTION fprintf @ 00010fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00010fd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION snprintf @ 00010fe0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION memset @ 00010fec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION putchar @ 00010ff8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION strncpy @ 00011004 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION DNSServiceResolve @ 00011010 */

void DNSServiceResolve(void)

{
  DNSServiceResolve();
  return;
}



/* FUNCTION DNSServiceNATPortMappingCreate @ 0001101c */

void DNSServiceNATPortMappingCreate(void)

{
  DNSServiceNATPortMappingCreate();
  return;
}



/* FUNCTION DNSServiceRegister @ 00011028 */

void DNSServiceRegister(void)

{
  DNSServiceRegister();
  return;
}



/* FUNCTION strrchr @ 00011034 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION ntohs @ 00011040 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = ntohs(__netshort);
  return uVar1;
}



/* FUNCTION fputc @ 0001104c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION DNSServiceRefDeallocate @ 00011058 */

void DNSServiceRefDeallocate(void)

{
  DNSServiceRefDeallocate();
  return;
}



/* FUNCTION DNSServiceQueryRecord @ 00011064 */

void DNSServiceQueryRecord(void)

{
  DNSServiceQueryRecord();
  return;
}



/* FUNCTION atoi @ 00011070 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION freeaddrinfo @ 0001107c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void freeaddrinfo(addrinfo *__ai)

{
  freeaddrinfo(__ai);
  return;
}



/* FUNCTION getaddrinfo @ 00011088 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
  int iVar1;
  
  iVar1 = getaddrinfo(__name,__service,__req,__pai);
  return iVar1;
}



/* FUNCTION if_nametoindex @ 00011094 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint if_nametoindex(char *__ifname)

{
  uint uVar1;
  
  uVar1 = if_nametoindex(__ifname);
  return uVar1;
}



/* FUNCTION strncmp @ 000110a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 000110ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION DNSServiceCreateConnection @ 000110b8 */

void DNSServiceCreateConnection(void)

{
  DNSServiceCreateConnection();
  return;
}



/* FUNCTION entry @ 000110c4 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x15271,in_stack_00000000,&uStack00000004,0x16b75,&DAT_00016bb5,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000110f4 @ 000110f4 */

/* WARNING: Removing unreachable block (ram,0x00011108) */

void FUN_000110f4(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011118 @ 00011118 */

/* WARNING: Removing unreachable block (ram,0x0001112c) */
/* WARNING: Removing unreachable block (ram,0x00011136) */

void FUN_00011118(void)

{
  return;
}



/* FUNCTION FUN_0001113c @ 0001113c */

/* WARNING: Removing unreachable block (ram,0x00011158) */
/* WARNING: Removing unreachable block (ram,0x00011162) */

void FUN_0001113c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011168 */

void _FINI_0(void)

{
  if (DAT_0002a128 == '\0') {
    FUN_00011118();
    DAT_0002a128 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011180 */

/* WARNING: Removing unreachable block (ram,0x00011158) */
/* WARNING: Removing unreachable block (ram,0x00011162) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011184 @ 00011184 */

uint FUN_00011184(char *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = strcasecmp(param_1,"IN");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = atoi(param_1);
    uVar2 = uVar2 & 0xffff;
  }
  return uVar2;
}



/* FUNCTION FUN_000111b6 @ 000111b6 */

uint FUN_000111b6(char *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = strcasecmp(param_1,"A");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strcasecmp(param_1,"NS");
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strcasecmp(param_1,"MD");
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = strcasecmp(param_1,"MF");
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          iVar1 = strcasecmp(param_1,"CNAME");
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = strcasecmp(param_1,"SOA");
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              iVar1 = strcasecmp(param_1,"MB");
              if (iVar1 == 0) {
                uVar2 = 7;
              }
              else {
                iVar1 = strcasecmp(param_1,"MG");
                if (iVar1 == 0) {
                  uVar2 = 8;
                }
                else {
                  iVar1 = strcasecmp(param_1,"MR");
                  if (iVar1 == 0) {
                    uVar2 = 9;
                  }
                  else {
                    iVar1 = strcasecmp(param_1,"NULL");
                    if (iVar1 == 0) {
                      uVar2 = 10;
                    }
                    else {
                      iVar1 = strcasecmp(param_1,"WKS");
                      if (iVar1 == 0) {
                        uVar2 = 0xb;
                      }
                      else {
                        iVar1 = strcasecmp(param_1,"PTR");
                        if (iVar1 == 0) {
                          uVar2 = 0xc;
                        }
                        else {
                          iVar1 = strcasecmp(param_1,"HINFO");
                          if (iVar1 == 0) {
                            uVar2 = 0xd;
                          }
                          else {
                            iVar1 = strcasecmp(param_1,"MINFO");
                            if (iVar1 == 0) {
                              uVar2 = 0xe;
                            }
                            else {
                              iVar1 = strcasecmp(param_1,"MX");
                              if (iVar1 == 0) {
                                uVar2 = 0xf;
                              }
                              else {
                                iVar1 = strcasecmp(param_1,"TXT");
                                if (iVar1 == 0) {
                                  uVar2 = 0x10;
                                }
                                else {
                                  iVar1 = strcasecmp(param_1,"RP");
                                  if (iVar1 == 0) {
                                    uVar2 = 0x11;
                                  }
                                  else {
                                    iVar1 = strcasecmp(param_1,"AFSDB");
                                    if (iVar1 == 0) {
                                      uVar2 = 0x12;
                                    }
                                    else {
                                      iVar1 = strcasecmp(param_1,"X25");
                                      if (iVar1 == 0) {
                                        uVar2 = 0x13;
                                      }
                                      else {
                                        iVar1 = strcasecmp(param_1,"ISDN");
                                        if (iVar1 == 0) {
                                          uVar2 = 0x14;
                                        }
                                        else {
                                          iVar1 = strcasecmp(param_1,"RT");
                                          if (iVar1 == 0) {
                                            uVar2 = 0x15;
                                          }
                                          else {
                                            iVar1 = strcasecmp(param_1,"NSAP");
                                            if (iVar1 == 0) {
                                              uVar2 = 0x16;
                                            }
                                            else {
                                              iVar1 = strcasecmp(param_1,"NSAP_PTR");
                                              if (iVar1 == 0) {
                                                uVar2 = 0x17;
                                              }
                                              else {
                                                iVar1 = strcasecmp(param_1,"SIG");
                                                if (iVar1 == 0) {
                                                  uVar2 = 0x18;
                                                }
                                                else {
                                                  iVar1 = strcasecmp(param_1,"KEY");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x19;
                                                  }
                                                  else {
                                                    iVar1 = strcasecmp(param_1,"PX");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x1a;
                                                    }
                                                    else {
                                                      iVar1 = strcasecmp(param_1,"GPOS");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x1b;
                                                      }
                                                      else {
                                                        iVar1 = strcasecmp(param_1,"AAAA");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x1c;
                                                        }
                                                        else {
                                                          iVar1 = strcasecmp(param_1,"LOC");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x1d;
                                                          }
                                                          else {
                                                            iVar1 = strcasecmp(param_1,"NXT");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x1e;
                                                            }
                                                            else {
                                                              iVar1 = strcasecmp(param_1,"EID");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x1f;
                                                              }
                                                              else {
                                                                iVar1 = strcasecmp(param_1,"NIMLOC")
                                                                ;
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x20;
                                                                }
                                                                else {
                                                                  iVar1 = strcasecmp(param_1,"SRV");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x21;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcasecmp(param_1,
                                                  "ATMA");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x22;
                                                  }
                                                  else {
                                                    iVar1 = strcasecmp(param_1,"NAPTR");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x23;
                                                    }
                                                    else {
                                                      iVar1 = strcasecmp(param_1,"KX");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x24;
                                                      }
                                                      else {
                                                        iVar1 = strcasecmp(param_1,"CERT");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x25;
                                                        }
                                                        else {
                                                          iVar1 = strcasecmp(param_1,"A6");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x26;
                                                          }
                                                          else {
                                                            iVar1 = strcasecmp(param_1,"DNAME");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x27;
                                                            }
                                                            else {
                                                              iVar1 = strcasecmp(param_1,"SINK");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x28;
                                                              }
                                                              else {
                                                                iVar1 = strcasecmp(param_1,"OPT");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x29;
                                                                }
                                                                else {
                                                                  iVar1 = strcasecmp(param_1,"TKEY")
                                                                  ;
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0xf9;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcasecmp(param_1,
                                                  "TSIG");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xfa;
                                                  }
                                                  else {
                                                    iVar1 = strcasecmp(param_1,"IXFR");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xfb;
                                                    }
                                                    else {
                                                      iVar1 = strcasecmp(param_1,"AXFR");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xfc;
                                                      }
                                                      else {
                                                        iVar1 = strcasecmp(param_1,"MAILB");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xfd;
                                                        }
                                                        else {
                                                          iVar1 = strcasecmp(param_1,"MAILA");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0xfe;
                                                          }
                                                          else {
                                                            iVar1 = strcasecmp(param_1,"dnskey");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x30;
                                                            }
                                                            else {
                                                              iVar1 = strcasecmp(param_1,"ds");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x2b;
                                                              }
                                                              else {
                                                                iVar1 = strcasecmp(param_1,"rrsig");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x2e;
                                                                }
                                                                else {
                                                                  iVar1 = strcasecmp(param_1,"nsec")
                                                                  ;
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x2f;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcasecmp(param_1,"ANY"
                                                                                      );
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0xff;
                                                                    }
                                                                    else {
                                                                      uVar2 = atoi(param_1);
                                                                      uVar2 = uVar2 & 0xffff;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}



/* FUNCTION FUN_000116b0 @ 000116b0 */

char * FUN_000116b0(ushort param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 1:
    pcVar1 = "Addr";
    break;
  case 2:
    pcVar1 = "NS";
    break;
  case 3:
    pcVar1 = "MD";
    break;
  case 4:
    pcVar1 = "MF";
    break;
  case 5:
    pcVar1 = "CNAME";
    break;
  case 6:
    pcVar1 = "SOA";
    break;
  case 7:
    pcVar1 = "MB";
    break;
  case 8:
    pcVar1 = "MG";
    break;
  case 9:
    pcVar1 = "MR";
    break;
  case 10:
    pcVar1 = "NULL";
    break;
  case 0xb:
    pcVar1 = "WKS";
    break;
  case 0xc:
    pcVar1 = "PTR";
    break;
  case 0xd:
    pcVar1 = "HINFO";
    break;
  case 0xe:
    pcVar1 = "MINFO";
    break;
  case 0xf:
    pcVar1 = "MX";
    break;
  case 0x10:
    pcVar1 = "TXT";
    break;
  case 0x11:
    pcVar1 = "RP";
    break;
  case 0x12:
    pcVar1 = "AFSDB";
    break;
  case 0x13:
    pcVar1 = "X25";
    break;
  case 0x14:
    pcVar1 = "ISDN";
    break;
  case 0x15:
    pcVar1 = "RT";
    break;
  case 0x16:
    pcVar1 = "NSAP";
    break;
  case 0x17:
    pcVar1 = "NSAP_PTR";
    break;
  case 0x18:
    pcVar1 = "SIG";
    break;
  case 0x19:
    pcVar1 = "KEY";
    break;
  case 0x1a:
    pcVar1 = "PX";
    break;
  case 0x1b:
    pcVar1 = "GPOS";
    break;
  case 0x1c:
    pcVar1 = "AAAA";
    break;
  case 0x1d:
    pcVar1 = "LOC";
    break;
  case 0x1e:
    pcVar1 = "NXT";
    break;
  case 0x1f:
    pcVar1 = "EID";
    break;
  case 0x20:
    pcVar1 = "NIMLOC";
    break;
  case 0x21:
    pcVar1 = "SRV";
    break;
  case 0x22:
    pcVar1 = "ATMA";
    break;
  case 0x23:
    pcVar1 = "NAPTR";
    break;
  case 0x24:
    pcVar1 = "KX";
    break;
  case 0x25:
    pcVar1 = "CERT";
    break;
  case 0x26:
    pcVar1 = "A6";
    break;
  case 0x27:
    pcVar1 = "DNAME";
    break;
  case 0x28:
    pcVar1 = "SINK";
    break;
  case 0x29:
    pcVar1 = "OPT";
    break;
  case 0x2a:
    pcVar1 = "APL";
    break;
  case 0x2b:
    pcVar1 = "DS";
    break;
  case 0x2c:
    pcVar1 = "SSHFP";
    break;
  case 0x2d:
    pcVar1 = "IPSECKEY";
    break;
  case 0x2e:
    pcVar1 = "RRSIG";
    break;
  case 0x2f:
    pcVar1 = "NSEC";
    break;
  case 0x30:
    pcVar1 = "DNSKEY";
    break;
  case 0x31:
    pcVar1 = "DHCID";
    break;
  case 0x32:
    pcVar1 = "NSEC3";
    break;
  case 0x33:
    pcVar1 = "NSEC3PARAM";
    break;
  default:
    snprintf(&DAT_0002c158,0x10,"TYPE%d",(uint)param_1);
    pcVar1 = &DAT_0002c158;
    break;
  case 0x37:
    pcVar1 = "HIP";
    break;
  case 99:
    pcVar1 = "SPF";
    break;
  case 100:
    pcVar1 = "UINFO";
    break;
  case 0x65:
    pcVar1 = "UID";
    break;
  case 0x66:
    pcVar1 = "GID";
    break;
  case 0x67:
    pcVar1 = "UNSPEC";
    break;
  case 0xf9:
    pcVar1 = "TKEY";
    break;
  case 0xfa:
    pcVar1 = "TSIG";
    break;
  case 0xfb:
    pcVar1 = "IXFR";
    break;
  case 0xfc:
    pcVar1 = "AXFR";
    break;
  case 0xfd:
    pcVar1 = "MAILB";
    break;
  case 0xfe:
    pcVar1 = "MAILA";
    break;
  case 0xff:
    pcVar1 = "ANY";
  }
  return pcVar1;
}



/* FUNCTION FUN_00011d70 @ 00011d70 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined2 FUN_00011d70(undefined2 param_1)

{
  undefined1 local_12;
  undefined1 uStack_11;
  
  local_12 = (undefined1)param_1;
  uStack_11 = (undefined1)((ushort)param_1 >> 8);
  return CONCAT11(local_12,uStack_11);
}



/* FUNCTION FUN_00011da0 @ 00011da0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00011da0(uint param_1)

{
  return (param_1 >> 0x10 & 0xff) << 8 | param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 |
         param_1 >> 0x18;
}



/* FUNCTION FUN_00011dda @ 00011dda */

uint FUN_00011dda(int param_1,uint param_2)

{
  uint uVar1;
  uint local_10;
  uint local_c;
  
  local_c = 0;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    if ((local_10 & 1) == 0) {
      uVar1 = (uint)*(byte *)(local_10 + param_1) << 8;
    }
    else {
      uVar1 = (uint)*(byte *)(local_10 + param_1);
    }
    local_c = local_c + uVar1;
  }
  return (local_c >> 0x10) + local_c & 0xffff;
}



/* FUNCTION FUN_00011e3e @ 00011e3e */

void FUN_00011e3e(char *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  snprintf(param_1,param_2," %s",&DAT_00016d84,param_4,param_3);
  return;
}



/* FUNCTION FUN_00011e6c @ 00011e6c */

int FUN_00011e6c(char *param_1)

{
  int iVar1;
  
  iVar1 = strcasecmp(param_1,"v4");
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = strcasecmp(param_1,"v6");
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = strcasecmp(param_1,"v4v6");
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = strcasecmp(param_1,"v6v4");
        if (iVar1 == 0) {
          iVar1 = 3;
        }
        else {
          iVar1 = strcasecmp(param_1,"udp");
          if (iVar1 == 0) {
            iVar1 = 0x10;
          }
          else {
            iVar1 = strcasecmp(param_1,"tcp");
            if (iVar1 == 0) {
              iVar1 = 0x20;
            }
            else {
              iVar1 = strcasecmp(param_1,"udptcp");
              if (iVar1 == 0) {
                iVar1 = 0x30;
              }
              else {
                iVar1 = strcasecmp(param_1,"tcpudp");
                if (iVar1 == 0) {
                  iVar1 = 0x30;
                }
                else {
                  iVar1 = atoi(param_1);
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00011f44 @ 00011f44 */

void FUN_00011f44(FILE *param_1)

{
  int iVar1;
  timeval tStack_40;
  tm local_38;
  int local_c;
  
  gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_40.tv_sec,&local_38);
  local_c = tStack_40.tv_usec / 1000;
  strftime(&DAT_0002c168,0x10,"%a %d %b %Y",&local_38);
  iVar1 = strncmp(&DAT_0002c178,&DAT_0002c168,0x10);
  if (iVar1 != 0) {
    fprintf(param_1,"DATE: ---%s---\n",&DAT_0002c168);
    strncpy(&DAT_0002c178,&DAT_0002c168,0x10);
  }
  fprintf(param_1,"%2d:%02d:%02d.%03d  ",local_38.tm_hour,local_38.tm_min,local_38.tm_sec,local_c);
  return;
}



/* FUNCTION FUN_00012006 @ 00012006 */

void FUN_00012006(time_t param_1,char *param_2,size_t param_3)

{
  time_t local_38;
  tm tStack_34;
  
  local_38 = param_1;
  gmtime_r(&local_38,&tStack_34);
  strftime(param_2,param_3,"%Y%m%d%H%M%S",&tStack_34);
  return;
}



/* FUNCTION FUN_00012042 @ 00012042 */

void FUN_00012042(char *param_1,int param_2)

{
  fprintf(stderr,"%s -E                              (Enumerate recommended registration domains)\n"
          ,param_1);
  fprintf(stderr,"%s -F                                  (Enumerate recommended browsing domains)\n"
          ,param_1);
  fprintf(stderr,"%s -R <Name> <Type> <Domain> <Port> [<TXT>...]             (Register a service)\n"
          ,param_1);
  fprintf(stderr,"%s -B        <Type> <Domain>                     (Browse for service instances)\n"
          ,param_1);
  fprintf(stderr,"%s -L <Name> <Type> <Domain>                       (Resolve a service instance)\n"
          ,param_1);
  fprintf(stderr,"%s -Q <name> <rrtype> <rrclass>             (Generic query for any record type)\n"
          ,param_1);
  fprintf(stderr,"%s -Z        <Type> <Domain>               (Output results in Zone File format)\n"
          ,param_1);
  fprintf(stderr,"%s -G     v4/v6/v4v6 <name>              (Get address information for hostname)\n"
          ,param_1);
  fprintf(stderr,"%s -H                                   (Print usage for complete command list)\n"
          ,param_1);
  fprintf(stderr,"%s -V                (Get version of currently running daemon / system service)\n"
          ,param_1);
  if (param_2 != 0) {
    fputc(10,stderr);
    fprintf(stderr,
            "%s -A                                  (Test Adding/Updating/Deleting a record)\n",
            param_1);
    fprintf(stderr,
            "%s -C <FQDN> <rrtype> <rrclass>               (Query; reconfirming each result)\n",
            param_1);
    fprintf(stderr,
            "%s -D <name> <rrtype> <rrclass>(Validate query for any record type with DNSSEC)\n",
            param_1);
    fprintf(stderr,
            "%s -I               (Test registering and then immediately updating TXT record)\n",
            param_1);
    fprintf(stderr,
            "%s -N                                         (Test adding a large NULL record)\n",
            param_1);
    fprintf(stderr,
            "%s -M                  (Test creating a registration with multiple TXT records)\n",
            param_1);
    fprintf(stderr,
            "%s -P <Name> <Type> <Domain> <Port> <Host> <IP> [<TXT>...]              (Proxy)\n",
            param_1);
    fprintf(stderr,
            "%s -S                             (Test multiple operations on a shared socket)\n",
            param_1);
    fprintf(stderr,
            "%s -T                                        (Test creating a large TXT record)\n",
            param_1);
    fprintf(stderr,
            "%s -U                                              (Test updating a TXT record)\n",
            param_1);
    fprintf(stderr,
            "%s -X udp/tcp/udptcp <IntPort> <ExtPort> <TTL>               (NAT Port Mapping)\n",
            param_1);
    fprintf(stderr,
            "%s -ble                                      (Use kDNSServiceInterfaceIndexBLE)\n",
            param_1);
    fprintf(stderr,
            "%s -g v4/v6/v4v6 <name>        (Validate address info for hostname with DNSSEC)\n",
            param_1);
    fprintf(stderr,
            "%s -i <Interface>             (Run dns-sd cmd on a specific interface (en0/en1)\n",
            param_1);
    fprintf(stderr,
            "%s -includep2p                            (Set kDNSServiceFlagsIncludeP2P flag)\n",
            param_1);
    fprintf(stderr,
            "%s -includeAWDL                          (Set kDNSServiceFlagsIncludeAWDL flag)\n",
            param_1);
    fprintf(stderr,
            "%s -intermediates                (Set kDNSServiceFlagsReturnIntermediates flag)\n",
            param_1);
    fprintf(stderr,
            "%s -ku                                   (Set kDNSServiceFlagsKnownUnique flag)\n",
            param_1);
    fprintf(stderr,
            "%s -lo                              (Run dns-sd cmd using local only interface)\n",
            param_1);
    fprintf(stderr,
            "%s -optional                        (Set kDNSServiceFlagsValidateOptional flag)\n",
            param_1);
    fprintf(stderr,
            "%s -p2p                                      (Use kDNSServiceInterfaceIndexP2P)\n",
            param_1);
    fprintf(stderr,
            "%s -q <name> <rrtype> <rrclass> (Equivalent to -Q with kDNSServiceFlagsSuppressUnusable set)\n"
            ,param_1);
    fprintf(stderr,
            "%s -tc                        (Set kDNSServiceFlagsBackgroundTrafficClass flag)\n",
            param_1);
    fprintf(stderr,
            "%s -test                                      (Run basic API input range tests)\n",
            param_1);
    fprintf(stderr,
            "%s -t1                                  (Set kDNSServiceFlagsThresholdOne flag)\n",
            param_1);
    fprintf(stderr,
            "%s -tFinder                          (Set kDNSServiceFlagsThresholdFinder flag)\n",
            param_1);
    fprintf(stderr,
            "%s -timeout                                  (Set kDNSServiceFlagsTimeout flag)\n",
            param_1);
    fprintf(stderr,
            "%s -unicastResponse                  (Set kDNSServiceFlagsUnicastResponse flag)\n",
            param_1);
    fprintf(stderr,
            "%s -autoTrigger                          (Set kDNSServiceFlagsAutoTrigger flag)\n",
            param_1);
  }
  return;
}



/* FUNCTION FUN_00012464 @ 00012464 */

void FUN_00012464(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,char *param_5)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  int aiStack_264 [128];
  char acStack_64 [64];
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_24 = param_2 & 0xfffffff8;
  local_14 = 0;
  local_18 = 0;
  local_20 = 0;
  iVar2 = DAT_0002a148 + 1;
  bVar4 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar2;
  if (bVar4) {
    if (DAT_0002a12c == 0x45) {
      pcVar3 = "Registration";
    }
    else {
      pcVar3 = "Browsing";
    }
    printf("Timestamp     Recommended %s domain\n",pcVar3);
  }
  FUN_00011f44(stdout);
  if (param_4 == 0) {
    if (*param_5 == '\0') {
      puts("Error: No reply domain");
    }
    else {
      if ((param_2 & 4) == 0) {
        if ((param_2 & 2) == 0) {
          pcVar3 = "Removed";
        }
        else {
          pcVar3 = "Added";
        }
      }
      else {
        pcVar3 = "(Default)";
      }
      printf("%-10s",pcVar3);
      if ((param_2 & 1) == 0) {
        pcVar3 = "";
      }
      else {
        pcVar3 = "(More)";
      }
      printf("%-8s",pcVar3);
      if (local_24 == 0) {
        printf("             ");
      }
      else {
        printf("Flags: %4X  ",local_24);
      }
      while (((param_5 != (char *)0x0 && (*param_5 != '\0')) && (local_14 < 0x80))) {
        piVar1 = aiStack_264 + local_14;
        local_14 = local_14 + 1;
        *piVar1 = (int)param_5;
        param_5 = (char *)FUN_00016a44(param_5,acStack_64);
      }
      if (((local_14 < 3) || (3 < (int)param_5 - aiStack_264[local_14 + -1])) ||
         (4 < aiStack_264[local_14 + -1] - aiStack_264[local_14 + -2])) {
        if ((local_14 < 2) || (4 < (int)param_5 - aiStack_264[local_14 + -1])) {
          local_20 = 1;
        }
        else {
          local_20 = 2;
        }
      }
      else {
        local_20 = 3;
      }
      local_14 = local_14 - local_20;
      for (local_1c = 0; local_1c < local_20; local_1c = local_1c + 1) {
        FUN_00016a44(aiStack_264[local_14 + local_1c],acStack_64);
        if (0 < local_1c) {
          putchar(0x2e);
        }
        printf("%s",acStack_64);
      }
      putchar(10);
      local_18 = 0;
      while( true ) {
        if (local_14 <= local_18) break;
        printf("                                             ");
        local_1c = 0;
        while( true ) {
          if (local_18 < local_1c) break;
          printf("- ");
          local_1c = local_1c + 1;
        }
        FUN_00016a44(aiStack_264[(local_14 + -1) - local_18],acStack_64);
        printf("> %s\n",acStack_64);
        local_18 = local_18 + 1;
      }
    }
  }
  else {
    printf("Error code %d\n",param_4);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}



/* FUNCTION FUN_0001279e @ 0001279e */

undefined4 FUN_0001279e(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char *pcVar1;
  int local_20;
  char *local_14;
  char *local_c;
  
  local_20 = param_4;
  local_14 = param_1;
  local_c = (char *)*param_3;
  while( true ) {
    if ((*local_c == '.') && (local_20 = local_20 + -1, local_20 < 1)) {
      *local_14 = '\0';
      *param_3 = local_c + 1;
      return 0;
    }
    if (*local_c == '\\') {
      *local_14 = *local_c;
      local_14 = local_14 + 1;
      local_c = local_c + 1;
    }
    if ((*local_c == '\0') || (param_2 <= local_14)) break;
    pcVar1 = local_14 + 1;
    *local_14 = *local_c;
    if ((local_c[1] == '\0') || (local_14 = pcVar1, local_c = local_c + 1, param_2 <= pcVar1)) {
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_0001283c @ 0001283c */

void FUN_0001283c(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 char *param_6,undefined2 param_7,ushort param_8,byte *param_9,void *param_10)

{
  undefined2 uVar1;
  int iVar2;
  bool bVar3;
  char acStack_80c [1009];
  undefined1 auStack_41b [3];
  char acStack_418 [1009];
  undefined1 auStack_27 [3];
  undefined4 local_24;
  undefined2 local_20;
  byte *local_1c;
  byte *local_18;
  ushort local_12;
  
  local_20 = param_7;
  uVar1 = local_20;
  local_20._0_1_ = (undefined1)param_7;
  local_20._1_1_ = (undefined1)((ushort)param_7 >> 8);
  local_12 = CONCAT11((undefined1)local_20,local_20._1_1_);
  local_24 = param_5;
  local_18 = param_9 + param_8;
  local_20 = uVar1;
  if (param_4 == 0) {
    iVar2 = FUN_0001279e(acStack_418,auStack_27,&local_24,3,0,param_3);
    if (iVar2 == 0) {
      local_24 = param_5;
      iVar2 = FUN_0001279e(acStack_80c,auStack_41b,&local_24,1,param_4,param_3);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_0001279e(acStack_80c,auStack_41b,&local_24,2,param_4,param_3), iVar2 == 0)) {
        iVar2 = DAT_0002a148 + 1;
        bVar3 = DAT_0002a148 == 0;
        DAT_0002a148 = iVar2;
        if (bVar3) {
          putchar(10);
          puts(
              "; To direct clients to browse a different domain, substitute that domain in place of \'@\'"
              );
          printf("%-47s PTR     %s\n","lb._dns-sd._udp","@");
          putchar(10);
          puts(
              "; In the list of services below, the SRV records will typically reference dot-local Multicast DNS names."
              );
          puts(
              "; When transferring this zone file data to your unicast DNS server, you\'ll need to replace those dot-local"
              );
          puts(
              "; names with the correct fully-qualified (unicast) domain name of the target host offering the service."
              );
        }
        putchar(10);
        printf("%-47s PTR     %s\n",acStack_80c,acStack_418);
        printf("%-47s SRV     0 0 %d %s ; Replace with unicast FQDN of target host\n",acStack_418,
               (uint)local_12,param_6);
        printf("%-47s TXT    ",acStack_418);
        while (param_9 < local_18) {
          local_1c = param_9 + *param_9 + 1;
          printf(" \"");
          while (param_9 = param_9 + 1, param_9 < local_1c) {
            if ((*param_9 == 0x5c) || (*param_9 == 0x22)) {
              putchar(0x5c);
            }
            putchar((uint)*param_9);
          }
          putchar(0x22);
        }
        putchar(10);
        DNSServiceRefDeallocate(param_1);
        free(param_10);
        if ((param_2 & 1) == 0) {
          fflush(stdout);
        }
      }
    }
  }
  else {
    printf("Error code %d\n",param_4);
  }
  return;
}



/* FUNCTION FUN_00012a80 @ 00012a80 */

void FUN_00012a80(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  
  if ((param_2 & 2) != 0) {
    if (param_4 == 0) {
      puVar1 = malloc(4);
      *puVar1 = DAT_0002a134;
      DNSServiceResolve(puVar1,0x4000,param_3,param_5,param_6,param_7,0x1283d,puVar1);
    }
    else {
      printf("Error code %d\n",param_4);
    }
  }
  return;
}



/* FUNCTION FUN_00012af4 @ 00012af4 */

void FUN_00012af4(undefined4 param_1,uint param_2,int param_3,int param_4,char *param_5,
                 char *param_6,char *param_7)

{
  int iVar1;
  char *param1;
  bool bVar2;
  
  if ((param_2 & 2) == 0) {
    param1 = "Rmv";
  }
  else {
    param1 = "Add";
  }
  iVar1 = DAT_0002a148 + 1;
  bVar2 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar1;
  if (bVar2) {
    printf("Timestamp     A/R    Flags  if %-20s %-20s %s\n","Domain","Service Type","Instance Name"
          );
  }
  FUN_00011f44(stdout);
  if (param_4 == 0) {
    printf("%s %8X %3d %-20s %-20s %s\n",param1,param_2,param_3,param_7,param_6,param_5);
  }
  else {
    printf("Error code %d\n",param_4);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}



/* FUNCTION FUN_00012bc4 @ 00012bc4 */

void FUN_00012bc4(ushort param_1,byte *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte *local_c;
  
  local_c = param_2;
  while( true ) {
    if (param_2 + param_1 <= local_c) {
      return;
    }
    pbVar2 = local_c + *local_c + 1;
    if (param_2 + param_1 < pbVar2) break;
    local_c = local_c + 1;
    if (local_c < pbVar2) {
      putchar(0x20);
    }
    for (; local_c < pbVar2; local_c = local_c + 1) {
      pcVar1 = strchr(" &;`\'\"|*?~<>^()[]{}$",(uint)*local_c);
      if (pcVar1 != (char *)0x0) {
        putchar(0x5c);
      }
      if (*local_c == 0x5c) {
        printf("\\\\\\\\");
      }
      else if (*local_c < 0x20) {
        printf("\\\\x%02X",(uint)*local_c);
      }
      else {
        putchar((uint)*local_c);
      }
    }
  }
  printf("<< invalid data >>");
  return;
}



/* FUNCTION FUN_00012c90 @ 00012c90 */

void FUN_00012c90(undefined4 param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                 char *param_6,undefined2 param_7,ushort param_8,undefined4 param_9)

{
  undefined1 local_c;
  undefined1 uStack_b;
  
  local_c = (undefined1)param_7;
  uStack_b = (undefined1)((ushort)param_7 >> 8);
  FUN_00011f44(stdout);
  printf("%s ",param_5);
  if (param_4 == -0x10012) {
    printf("No Such Record");
  }
  else if (param_4 == 0) {
    printf("can be reached at %s:%u (interface %d)",param_6,(uint)CONCAT11(local_c,uStack_b),param_3
          );
  }
  else {
    printf("error code %d\n",param_4);
  }
  if (param_2 != 0) {
    printf(" Flags: %X",param_2);
  }
  if ((param_4 == 0) && (1 < param_8)) {
    putchar(10);
    FUN_00012bc4(param_8,param_9);
  }
  putchar(10);
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}



/* FUNCTION FUN_00012d6c @ 00012d6c */

void FUN_00012d6c(void)

{
  int local_c;
  
  local_c = -0x10001;
  if (DAT_0002a12c == 0x55) {
    if (DAT_0002a111 == 'Z') {
      DAT_0002a111 = 'A';
    }
    else {
      DAT_0002a111 = DAT_0002a111 + '\x01';
    }
    DAT_0002a110 = 3 - DAT_0002a110;
    DAT_0002a112 = DAT_0002a111;
    FUN_00011f44(stdout);
    printf("Updating Test TXT record to %c\n",DAT_0002a111);
    local_c = DNSServiceUpdateRecord(DAT_0002a134,0,0,DAT_0002a110 + 1,&DAT_0002a110,0);
  }
  else if (DAT_0002a12c < 0x56) {
    if (DAT_0002a12c == 0x41) {
      if (DAT_0002a14c == 2) {
        puts("Removing Test HINFO record");
        local_c = DNSServiceRemoveRecord(DAT_0002a134,DAT_0002a150,0);
        DAT_0002a14c = 0;
      }
      else if (DAT_0002a14c < 3) {
        if (DAT_0002a14c == 0) {
          puts("Adding Test HINFO record");
          local_c = DNSServiceAddRecord(DAT_0002a134,&DAT_0002a150,0,0xd,0xe,&DAT_0002a0f4,0);
          DAT_0002a14c = 1;
        }
        else if (DAT_0002a14c == 1) {
          puts("Updating Test HINFO record");
          local_c = DNSServiceUpdateRecord(DAT_0002a134,DAT_0002a150,0,9,&DAT_0002a104,0);
          DAT_0002a14c = 2;
        }
      }
    }
    else if (DAT_0002a12c == 0x4e) {
      puts("Adding big NULL record");
      local_c = DNSServiceAddRecord(DAT_0002a134,&DAT_0002a150,0,10,0x2000,&DAT_0002a154,0);
      if (local_c == 0) {
        puts("Succeeded");
      }
      else {
        printf("Failed: %d\n",local_c);
      }
      DAT_0002a114 = 100000000;
    }
  }
  if (local_c != 0) {
    fprintf(stderr,"DNSService add/update/remove failed %ld\n",local_c);
    DAT_0002c154 = 1;
  }
  return;
}



/* FUNCTION FUN_00012fe6 @ 00012fe6 */

void FUN_00012fe6(undefined4 param_1,uint param_2,int param_3,char *param_4,char *param_5,
                 char *param_6)

{
  FUN_00011f44(stdout);
  printf("Got a reply for service %s.%s%s: ",param_4,param_5,param_6);
  if (param_3 == 0) {
    if ((param_2 & 2) == 0) {
      puts("Name registration removed");
    }
    else {
      puts("Name now registered and active");
    }
    if (((DAT_0002a12c == 0x41) || (DAT_0002a12c == 0x55)) || (DAT_0002a12c == 0x4e)) {
      DAT_0002a114 = 5;
    }
  }
  else {
    if (param_3 == -0x1000c) {
      puts("Name in use, please choose another");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    printf("Error %d\n",param_3);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}



/* FUNCTION FUN_000130ca @ 000130ca */

int FUN_000130ca(char *param_1,int param_2,int *param_3)

{
  int iVar1;
  char *local_14;
  
  local_14 = param_1;
  while (*(char *)*param_3 != '\0') {
    iVar1 = snprintf(local_14,(size_t)(param_1 + (param_2 - (int)local_14)),"%.*s.",
                     (uint)*(byte *)*param_3,(char *)(*param_3 + 1));
    local_14 = local_14 + iVar1;
    *param_3 = *(byte *)*param_3 + 1 + *param_3;
  }
  *param_3 = *param_3 + 1;
  return (int)local_14 - (int)param_1;
}



/* FUNCTION FUN_0001314a @ 0001314a */

void FUN_0001314a(undefined2 param_1,int param_2,char *param_3,undefined2 *param_4,ushort param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *param3;
  int iVar6;
  byte *pbVar7;
  size_t sVar8;
  undefined2 *local_f8;
  char *local_f4;
  int local_f0;
  undefined2 local_ea;
  char acStack_e8 [64];
  char acStack_a8 [64];
  undefined2 *local_68;
  undefined2 *local_64;
  undefined2 *local_60;
  char *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  char *local_50;
  undefined2 *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  char *local_3c;
  char *local_38;
  undefined2 *local_34;
  undefined2 *local_30;
  int local_2c;
  uint local_28;
  byte *local_24;
  int local_20;
  int local_1c;
  
  local_2c = 1000;
  local_f8 = param_4;
  local_f4 = param_3;
  local_f0 = param_2;
  local_ea = param_1;
  switch(param_1) {
  case 0x2b:
    bVar1 = *(byte *)(param_4 + 1);
    local_60 = param_4;
    iVar3 = FUN_00011d70(*param_4);
    uVar4 = (uint)*(byte *)((int)local_60 + 3);
    iVar6 = snprintf(local_f4,(param_2 + 1000) - (int)param_3,"%d  %d  %d  ",(uint)bVar1,iVar3,uVar4
                    );
    local_f4 = local_f4 + iVar6;
    local_64 = local_f8 + 2;
    for (local_1c = 0; local_1c < (int)(param_5 - 4); local_1c = local_1c + 1) {
      iVar6 = snprintf(local_f4,(local_f0 + local_2c) - (int)local_f4,"%x",
                       (uint)*(byte *)(local_1c + (int)local_64),iVar3,uVar4);
      local_f4 = local_f4 + iVar6;
    }
    break;
  case 0x2e:
    local_68 = (undefined2 *)0x0;
    local_50 = (char *)0x0;
    local_4c = param_4;
    local_54 = FUN_00011da0(*(undefined4 *)(param_4 + 4));
    FUN_00012006(local_54,acStack_e8,0x40);
    local_58 = FUN_00011da0(*(undefined4 *)(local_4c + 6));
    FUN_00012006(local_58,acStack_a8,0x40);
    sVar8 = (local_f0 + local_2c) - (int)local_f4;
    uVar5 = FUN_00011d70(*local_4c);
    param3 = (char *)FUN_000116b0(uVar5);
    bVar1 = *(byte *)(local_4c + 1);
    bVar2 = *(byte *)((int)local_4c + 3);
    iVar3 = FUN_00011da0(*(undefined4 *)(local_4c + 2));
    iVar6 = FUN_00011d70(local_4c[8]);
    iVar3 = snprintf(local_f4,sVar8," %-7s  %d  %d  %d  %s  %s  %7d  ",param3,(uint)bVar1,
                     (uint)bVar2,iVar3,acStack_e8,acStack_a8,iVar6);
    local_f4 = local_f4 + iVar3;
    local_68 = local_4c + 9;
    local_50 = local_f4;
    iVar3 = FUN_000130ca(local_f4,(local_f0 + local_2c) - (int)local_f4,&local_68);
    local_f4 = local_f4 + iVar3;
    local_5c = local_f4 + (1 - (int)local_50);
    FUN_00011e3e(local_f4,(local_f0 + local_2c) - (int)local_f4,
                 (char *)((int)local_f8 + (int)(local_f4 + (0x13 - (int)local_50))),
                 (uint)param_5 - (int)(local_f4 + (0x13 - (int)local_50)));
    break;
  case 0x2f:
    local_38 = param_3;
    local_34 = param_4;
    iVar3 = FUN_000130ca(param_3,(param_2 + 1000) - (int)param_3,&local_f8);
    local_f4 = local_f4 + iVar3;
    local_3c = local_f4 + (1 - (int)local_38);
    local_24 = (byte *)(local_3c + (int)local_34);
    for (local_20 = (uint)param_5 - (int)local_3c; 0 < local_20; local_20 = local_20 - local_44) {
      if (local_20 < 3) {
        printf("Case NSEC: malformed nsec, bitmaplen %d short\n",local_20);
        return;
      }
      pbVar7 = local_24 + 1;
      local_40 = (uint)*local_24;
      local_24 = local_24 + 2;
      local_44 = (uint)*pbVar7;
      local_20 = local_20 + -2;
      if (((local_20 < (int)local_44) || (local_44 == 0)) || (0x20 < local_44)) {
        printf("Case NSEC: malformed nsec, bitmaplen %d wlen %d\n",local_20,local_44);
        return;
      }
      if (0xff < local_40) {
        printf("Case NSEC: malformed nsec, bad window win %d\n",local_40);
        return;
      }
      local_48 = local_40 << 8;
      for (local_28 = 0; (int)local_28 < (int)(local_44 * 8); local_28 = local_28 + 1) {
        if ((0x80 >> (local_28 & 7) & (uint)local_24[(int)local_28 >> 3]) != 0) {
          sVar8 = (local_f0 + local_2c) - (int)local_f4;
          uVar5 = FUN_000116b0((local_28 & 0xffff) + (local_48 & 0xffff) & 0xffff);
          iVar3 = snprintf(local_f4,sVar8," %s ",uVar5);
          local_f4 = local_f4 + iVar3;
        }
      }
      local_24 = local_24 + local_44;
    }
    break;
  case 0x30:
    local_30 = param_4;
    iVar3 = FUN_00011d70(*param_4);
    bVar1 = *(byte *)(local_30 + 1);
    bVar2 = *(byte *)((int)local_30 + 3);
    uVar4 = FUN_00011dda(local_30,param_5);
    iVar3 = snprintf(local_f4,(param_2 + 1000) - (int)param_3,"%d  %d  %d  %u",iVar3,(uint)bVar1,
                     (uint)bVar2,uVar4);
    local_f4 = local_f4 + iVar3;
    FUN_00011e3e(local_f4,(local_f0 + local_2c) - (int)local_f4,local_f8 + 2,param_5 - 4);
  }
  return;
}



/* FUNCTION FUN_000135bc @ 000135bc */

void FUN_000135bc(undefined4 param_1,uint param_2,int param_3,int param_4,char *param_5,
                 undefined2 param_6,ushort param_7,ushort param_8,uint32_t *param_9)

{
  uint16_t uVar1;
  uint16_t uVar2;
  uint16_t uVar3;
  char *pcVar4;
  uint32_t uVar5;
  uint32_t param4;
  uint32_t param5;
  uint32_t param6;
  uint32_t param7;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char local_444 [4];
  char acStack_440 [16];
  char local_430 [16];
  char local_420 [1000];
  uint32_t *local_38;
  uint local_34;
  char *local_30;
  uint32_t *local_2c;
  char *local_28;
  int local_24;
  
  if ((param_2 & 2) == 0) {
    local_28 = "Rmv";
  }
  else {
    local_28 = "Add";
  }
  local_38 = param_9;
  local_2c = (uint32_t *)((uint)param_8 + (int)param_9);
  builtin_strncpy(local_420,"0.0.0.0",8);
  memset(local_420 + 8,0,0x3e0);
  local_30 = local_420;
  local_24 = 0;
  builtin_strncpy(local_430,"Unknown",8);
  local_430[8] = '\0';
  local_430[9] = '\0';
  local_430[10] = '\0';
  local_430[0xb] = '\0';
  local_430[0xc] = '\0';
  local_430[0xd] = '\0';
  local_430[0xe] = '\0';
  iVar6 = DAT_0002a148 + 1;
  bVar9 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar6;
  local_34 = param_2;
  if (bVar9) {
    if (DAT_0002a12c == 0x44) {
      printf("Timestamp     A/R if %-30s%-6s%-7s%-18s Rdata\n","Name","Type","Class","DNSSECStatus")
      ;
    }
    else {
      printf("Timestamp     A/R Flags if %-30s%-6s%-7s Rdata\n","Name","Type","Class");
    }
  }
  FUN_00011f44(stdout);
  if (param_7 == 1) {
    local_444[0] = 'I';
    local_444[1] = 'N';
    local_444[2] = 0;
  }
  else {
    snprintf(local_444,3,"%d",(uint)param_7);
  }
  pcVar4 = (char *)FUN_000116b0(param_6);
  strncpy(acStack_440,pcVar4,0x10);
  if (param_4 == 0) {
    if ((local_34 & 0xa00000) == 0) {
      switch(param_6) {
      case 1:
        snprintf(local_420,1000,"%d.%d.%d.%d",(uint)(byte)*local_38,
                 (uint)*(byte *)((int)local_38 + 1),(uint)*(byte *)((int)local_38 + 2),
                 (uint)*(byte *)((int)local_38 + 3));
        break;
      case 2:
      case 5:
      case 0xc:
      case 0x27:
        FUN_000130ca(local_30,1000,&local_38);
        break;
      default:
        if (param_8 == 0) {
          pcVar4 = "";
        }
        else {
          pcVar4 = ":";
        }
        snprintf(local_420,1000,"%d bytes%s",(uint)param_8,pcVar4);
        local_24 = 1;
        break;
      case 6:
        iVar6 = FUN_000130ca(local_30,local_420 + (1000 - (int)local_30),&local_38);
        local_30 = local_30 + iVar6;
        iVar6 = snprintf(local_30,(size_t)(local_420 + (1000 - (int)local_30))," ");
        local_30 = local_30 + iVar6;
        iVar6 = FUN_000130ca(local_30,local_420 + (1000 - (int)local_30),&local_38);
        local_30 = local_30 + iVar6;
        iVar6 = 1000 - (int)local_30;
        uVar5 = ntohl(*local_38);
        param4 = ntohl(local_38[1]);
        param5 = ntohl(local_38[2]);
        param6 = ntohl(local_38[3]);
        param7 = ntohl(local_38[4]);
        snprintf(local_30,(size_t)(local_420 + iVar6)," Ser %d Ref %d Ret %d Exp %d Min %d",uVar5,
                 param4,param5,param6,param7);
        break;
      case 0x1c:
        snprintf(local_420,1000,
                 "%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X",
                 (uint)(byte)*local_38,(uint)*(byte *)((int)local_38 + 1),
                 (uint)*(byte *)((int)local_38 + 2),(uint)*(byte *)((int)local_38 + 3),
                 (uint)(byte)local_38[1],(uint)*(byte *)((int)local_38 + 5),
                 (uint)*(byte *)((int)local_38 + 6),(uint)*(byte *)((int)local_38 + 7),
                 (uint)(byte)local_38[2],(uint)*(byte *)((int)local_38 + 9),
                 (uint)*(byte *)((int)local_38 + 10),(uint)*(byte *)((int)local_38 + 0xb),
                 (uint)(byte)local_38[3],(uint)*(byte *)((int)local_38 + 0xd),
                 (uint)*(byte *)((int)local_38 + 0xe),(uint)*(byte *)((int)local_38 + 0xf));
        break;
      case 0x21:
        iVar6 = 1000 - (int)local_30;
        uVar1 = ntohs((uint16_t)*local_38);
        uVar2 = ntohs(*(uint16_t *)((int)local_38 + 2));
        uVar3 = ntohs((uint16_t)local_38[1]);
        iVar6 = snprintf(local_30,(size_t)(local_420 + iVar6),"%d %d %d ",(uint)uVar1,(uint)uVar2,
                         (uint)uVar3);
        local_30 = local_30 + iVar6;
        local_38 = (uint32_t *)((int)local_38 + 6);
        FUN_000130ca(local_30,local_420 + (1000 - (int)local_30),&local_38);
        break;
      case 0x2b:
      case 0x2e:
      case 0x2f:
      case 0x30:
        FUN_0001314a(param_6,local_420,local_30,local_38,param_8);
      }
    }
    else {
      strncpy(local_420,"----",1000);
      uVar7 = local_34 & 0xff5ffff8;
      if ((local_34 & 0x10) == 0) {
        if ((local_34 & 0x20) == 0) {
          if ((local_34 & 0x80) == 0) {
            uVar8 = local_34 & 0x40;
            local_34 = uVar7;
            if (uVar8 != 0) {
              strncpy(local_430,"Bogus",0xf);
            }
          }
          else {
            local_34 = uVar7;
            strncpy(local_430,"Indeterminate",0xf);
          }
        }
        else {
          local_34 = uVar7;
          strncpy(local_430,"Insecure",0xf);
        }
      }
      else {
        local_34 = uVar7;
        strncpy(local_430,"Secure",0xf);
      }
    }
  }
  if (DAT_0002a12c == 0x44) {
    printf("%s%3d %-30s%-6s%-7s%-18s %s",local_28,param_3,param_5,acStack_440,local_444,local_430,
           local_420);
  }
  else {
    printf("%s%6X%3d %-30s%-7s%-6s %s",local_28,param_2,param_3,param_5,acStack_440,local_444,
           local_420);
  }
  if (local_24 != 0) {
    while (local_38 < local_2c) {
      uVar5 = *local_38;
      local_38 = (uint32_t *)((int)local_38 + 1);
      printf(" %02X",(uint)(byte)uVar5);
    }
  }
  if (param_4 != 0) {
    if (param_4 == -0x10012) {
      printf("    No Such Record");
    }
    else if (param_4 == -0x10020) {
      puts("    No Such Record");
      puts("Query Timed Out");
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  putchar(10);
  if ((DAT_0002a12c == 0x43) && ((param_2 & 2) != 0)) {
    DNSServiceReconfirmRecord(param_2,param_3,param_5,param_6,param_7,param_8,param_9);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}



/* FUNCTION FUN_00013d98 @ 00013d98 */

void FUN_00013d98(undefined4 param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6,
                 uint16_t param_7,uint16_t param_8,int param_9)

{
  uint16_t uVar1;
  uint16_t uVar2;
  int iVar3;
  char *param7;
  bool bVar4;
  char acStack_114 [256];
  
  iVar3 = DAT_0002a148 + 1;
  bVar4 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar3;
  if (bVar4) {
    printf("Timestamp     if   %-20s %-15s %-15s %-15s %-6s\n","External Address","Protocol",
           "Internal Port","External Port","TTL");
  }
  FUN_00011f44(stdout);
  if ((param_4 == 0) || (param_4 == -0x10016)) {
    snprintf(acStack_114,0x100,"%d.%d.%d.%d",param_5 & 0xff,param_5 >> 8 & 0xff,
             param_5 >> 0x10 & 0xff,param_5 >> 0x18);
    uVar1 = ntohs(param_7);
    uVar2 = ntohs(param_8);
    if (param_4 == -0x10016) {
      param7 = " Double NAT";
    }
    else {
      param7 = "";
    }
    printf("%-4d %-20s %-15d %-15d %-15d %-6d%s\n",param_3,acStack_114,param_6,(uint)uVar1,
           (uint)uVar2,param_9,param7);
  }
  else {
    printf("Error code %d\n",param_4);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}



/* FUNCTION FUN_00013f10 @ 00013f10 */

void FUN_00013f10(undefined4 param_1,uint param_2,int param_3,int param_4,char *param_5,
                 short *param_6,int param_7)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char acStack_14c [16];
  char local_13c [16];
  char local_12c [256];
  byte *local_2c;
  short *local_28;
  byte *local_24;
  uint local_20;
  char *local_1c;
  
  if ((param_2 & 2) == 0) {
    local_1c = "Rmv";
  }
  else {
    local_1c = "Add";
  }
  local_12c[0] = '\0';
  local_12c[1] = '\0';
  local_12c[2] = '\0';
  local_12c[3] = '\0';
  memset(local_12c + 4,0,0xfc);
  builtin_strncpy(local_13c,"Unknown",8);
  local_13c[8] = '\0';
  local_13c[9] = '\0';
  local_13c[10] = '\0';
  local_13c[0xb] = '\0';
  local_13c[0xc] = '\0';
  local_13c[0xd] = '\0';
  local_13c[0xe] = '\0';
  iVar2 = DAT_0002a148 + 1;
  bVar5 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar2;
  local_20 = param_2;
  if (bVar5) {
    if (DAT_0002a12c == 0x67) {
      printf("Timestamp     A/R if %-25s %-44s %-18s\n","Hostname","Address","DNSSECStatus");
    }
    else {
      printf("Timestamp     A/R Flags if %-38s %-44s %s\n","Hostname","Address","TTL");
    }
  }
  FUN_00011f44(stdout);
  if ((param_6 == (short *)0x0) || (*param_6 != 2)) {
    if ((param_6 != (short *)0x0) && (*param_6 == 10)) {
      local_28 = param_6;
      local_2c = (byte *)(param_6 + 4);
      pcVar1 = if_indextoname(*(uint *)(param_6 + 0xc),acStack_14c);
      if (pcVar1 == (char *)0x0) {
        snprintf(acStack_14c,0x10,"<%d>",*(undefined4 *)(local_28 + 0xc));
      }
      snprintf(local_12c,0x100,
               "%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X%%%s",
               (uint)*local_2c,(uint)local_2c[1],(uint)local_2c[2],(uint)local_2c[3],
               (uint)local_2c[4],(uint)local_2c[5],(uint)local_2c[6],(uint)local_2c[7],
               (uint)local_2c[8],(uint)local_2c[9],(uint)local_2c[10],(uint)local_2c[0xb],
               (uint)local_2c[0xc],(uint)local_2c[0xd],(uint)local_2c[0xe],(uint)local_2c[0xf],
               acStack_14c);
    }
  }
  else {
    local_24 = (byte *)(param_6 + 2);
    snprintf(local_12c,0x100,"%d.%d.%d.%d",(uint)*local_24,(uint)*(byte *)((int)param_6 + 5),
             (uint)*(byte *)(param_6 + 3),(uint)*(byte *)((int)param_6 + 7));
  }
  if ((param_4 == 0) && ((local_20 & 0xa00000) != 0)) {
    strncpy(local_12c,"----",0x100);
    uVar3 = local_20 & 0xff5ffff8;
    if ((local_20 & 0x10) == 0) {
      if ((local_20 & 0x20) == 0) {
        if ((local_20 & 0x80) == 0) {
          uVar4 = local_20 & 0x40;
          local_20 = uVar3;
          if (uVar4 != 0) {
            strncpy(local_13c,"Bogus",0xf);
          }
        }
        else {
          local_20 = uVar3;
          strncpy(local_13c,"Indeterminate",0xf);
        }
      }
      else {
        local_20 = uVar3;
        strncpy(local_13c,"Insecure",0xf);
      }
    }
    else {
      local_20 = uVar3;
      strncpy(local_13c,"Secure",0xf);
    }
  }
  if (DAT_0002a12c == 0x67) {
    printf("%s%3d %-25s %-44s %-18s",local_1c,param_3,param_5,local_12c,local_13c);
  }
  else {
    printf("%s%6X%3d %-38s %-44s %d",local_1c,param_2,param_3,param_5,local_12c,param_7);
  }
  if (param_4 != 0) {
    if (param_4 == -0x10012) {
      printf("   No Such Record");
    }
    else {
      printf("   Error code %d",param_4);
    }
  }
  putchar(10);
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}



/* FUNCTION FUN_00014352 @ 00014352 */

void FUN_00014352(void)

{
  int *piVar1;
  char *param3;
  uint uVar2;
  uint uVar3;
  int param2;
  timeval local_b4;
  fd_set fStack_ac;
  int local_2c;
  fd_set *local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  if (DAT_0002a134 == 0) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = DNSServiceRefSockFD(DAT_0002a134);
  }
  if (DAT_0002a138 == 0) {
    local_24 = 0xffffffff;
  }
  else {
    local_24 = DNSServiceRefSockFD(DAT_0002a138);
  }
  local_14 = local_20 + 1;
  if ((int)local_20 < (int)local_24) {
    local_14 = local_24 + 1;
  }
  do {
    while( true ) {
      if (DAT_0002c154 != 0) {
        return;
      }
      local_28 = &fStack_ac;
      for (local_18 = 0; local_18 < 0x20; local_18 = local_18 + 1) {
        fStack_ac.fds_bits[local_18] = 0;
      }
      if (DAT_0002a134 != 0) {
        uVar2 = local_20 + 0x1f;
        if (-1 < (int)local_20) {
          uVar2 = local_20;
        }
        uVar3 = local_20 & 0x1f;
        if (-1 < (int)-local_20) {
          uVar3 = -(-local_20 & 0x1f);
        }
        fStack_ac.fds_bits[(int)uVar2 >> 5] =
             fStack_ac.fds_bits[(int)uVar2 >> 5] | 1 << (uVar3 & 0xff);
      }
      if (DAT_0002a138 != 0) {
        uVar2 = local_24 + 0x1f;
        if (-1 < (int)local_24) {
          uVar2 = local_24;
        }
        uVar3 = local_24 & 0x1f;
        if (-1 < (int)-local_24) {
          uVar3 = -(-local_24 & 0x1f);
        }
        fStack_ac.fds_bits[(int)uVar2 >> 5] =
             fStack_ac.fds_bits[(int)uVar2 >> 5] | 1 << (uVar3 & 0xff);
      }
      local_b4.tv_sec = DAT_0002a114;
      local_b4.tv_usec = 0;
      local_2c = select(local_14,&fStack_ac,(fd_set *)0x0,(fd_set *)0x0,&local_b4);
      if (0 < local_2c) break;
      if (local_2c == 0) {
        FUN_00012d6c();
      }
      else {
        piVar1 = __errno_location();
        param2 = *piVar1;
        piVar1 = __errno_location();
        param3 = strerror(*piVar1);
        printf("select() returned %d errno %d %s\n",local_2c,param2,param3);
        piVar1 = __errno_location();
        if (*piVar1 != 4) {
          DAT_0002c154 = 1;
        }
      }
    }
    local_1c = 0;
    if (DAT_0002a134 == 0) {
LAB_00014540:
      if (DAT_0002a138 != 0) {
        uVar2 = local_24 + 0x1f;
        if (-1 < (int)local_24) {
          uVar2 = local_24;
        }
        uVar3 = local_24 & 0x1f;
        if (-1 < (int)-local_24) {
          uVar3 = -(-local_24 & 0x1f);
        }
        if ((1 << (uVar3 & 0xff) & fStack_ac.fds_bits[(int)uVar2 >> 5]) != 0) {
          local_1c = DNSServiceProcessResult(DAT_0002a138);
        }
      }
    }
    else {
      uVar2 = local_20 + 0x1f;
      if (-1 < (int)local_20) {
        uVar2 = local_20;
      }
      uVar3 = local_20 & 0x1f;
      if (-1 < (int)-local_20) {
        uVar3 = -(-local_20 & 0x1f);
      }
      if ((1 << (uVar3 & 0xff) & fStack_ac.fds_bits[(int)uVar2 >> 5]) == 0) goto LAB_00014540;
      local_1c = DNSServiceProcessResult(DAT_0002a134);
    }
    if (local_1c != 0) {
      FUN_00011f44(stderr);
      fprintf(stderr,"DNSServiceProcessResult returned %d\n",local_1c);
      DAT_0002c154 = 1;
    }
  } while( true );
}



/* FUNCTION FUN_0001464a @ 0001464a */

int FUN_0001464a(int param_1,char **param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = getopt(param_1,param_2,param_3);
  *param_4 = optind;
  return iVar1;
}



/* FUNCTION FUN_0001467c @ 0001467c */

void FUN_0001467c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,char *param_5)

{
  FUN_00011f44(stdout);
  printf("Got a reply for record %s: ",param_5);
  if (param_4 == -0x1000c) {
    puts("Name in use, please choose another");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_4 == 0) {
    puts("Name now registered and active");
  }
  else {
    printf("Error %d\n",param_4);
  }
  if ((param_3 & 1) == 0) {
    fflush(stdout);
  }
  return;
}



/* FUNCTION FUN_00014714 @ 00014714 */

void FUN_00014714(char *param_1,void *param_2)

{
  size_t __n;
  addrinfo *local_10;
  int local_c;
  
  local_10 = (addrinfo *)0x0;
  local_c = getaddrinfo(param_1,(char *)0x0,(addrinfo *)0x0,&local_10);
  if (local_c == 0) {
    if (local_10->ai_addr->sa_family == 10) {
      __n = 0x1c;
    }
    else {
      __n = 0x10;
    }
    memcpy(param_2,local_10->ai_addr,__n);
  }
  else {
    fprintf(stderr,"getaddrinfo error %d for %s",local_c,param_1);
  }
  if (local_10 != (addrinfo *)0x0) {
    freeaddrinfo(local_10);
  }
  return;
}



/* FUNCTION FUN_00014786 @ 00014786 */

undefined4 FUN_00014786(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  short local_88 [2];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [120];
  
  memset(local_88,0,0x80);
  FUN_00014714(param_3,local_88);
  if (local_88[0] == 2) {
    uVar1 = DNSServiceRegisterRecord
                      (param_1,&DAT_0002a150,param_4 | 0x20,DAT_0002a130,param_2,1,1,4,auStack_84,
                       0xf0,0x1467d,param_2);
  }
  else if (local_88[0] == 10) {
    uVar1 = DNSServiceRegisterRecord
                      (param_1,&DAT_0002a150,param_4 | 0x20,DAT_0002a130,param_2,0x1c,1,0x10,
                       auStack_80,0xf0,0x1467d,param_2);
  }
  else {
    uVar1 = 0xfffefffc;
  }
  return uVar1;
}



/* FUNCTION FUN_00014868 @ 00014868 */

undefined4
FUN_00014868(undefined4 param_1,char *param_2,char *param_3,char *param_4,char *param_5,
            char *param_6,int param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  ushort **ppuVar2;
  undefined4 uVar3;
  char *param1;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  char *param3;
  char *local_830;
  char *local_828;
  byte local_820 [2048];
  undefined2 local_20;
  undefined2 local_1e;
  byte *local_1c;
  int local_18;
  byte *local_14;
  
  iVar1 = atoi(param_6);
  local_1e = (undefined2)iVar1;
  local_20 = CONCAT11((char)iVar1,(char)((uint)iVar1 >> 8));
  local_820[0] = 0;
  local_820[1] = 0;
  local_820[2] = 0;
  local_820[3] = 0;
  memset(local_820 + 4,0,0x7fc);
  local_14 = local_820;
  local_828 = param_2;
  if ((*param_2 == '.') && (param_2[1] == '\0')) {
    local_828 = "";
  }
  local_830 = param_4;
  if ((*param_4 == '.') && (param_4[1] == '\0')) {
    local_830 = "";
  }
  if (*local_828 == '\0') {
    param1 = "<<Default>>";
  }
  else {
    param1 = local_828;
  }
  if (*local_830 == '\0') {
    param3 = "";
  }
  else {
    param3 = ".";
  }
  printf("Registering Service %s.%s%s%s",param1,param_3,param3,local_830);
  if ((param_5 != (char *)0x0) && (*param_5 != '\0')) {
    printf(" host %s",param_5);
  }
  printf(" port %s",param_6);
  if (param_7 != 0) {
    local_18 = 0;
    while( true ) {
      if (param_7 <= local_18) break;
      local_1c = *(byte **)(local_18 * 4 + param_8);
      *local_14 = 0;
      while (((*local_1c != 0 && (*local_14 != 0xff)) && (local_14 + *local_14 + 1 < &local_20))) {
        if ((*local_1c == 0x5c) && (local_1c[1] != 0)) {
          if ((local_1c[1] == 0x78) &&
             ((ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[local_1c[2]] & 0x1000) != 0 &&
              (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[local_1c[3]] & 0x1000) != 0)))) {
            if ((local_1c[2] < 0x30) || (0x39 < local_1c[2])) {
              if ((local_1c[2] < 0x41) || (0x46 < local_1c[2])) {
                if ((local_1c[2] < 0x61) || (0x66 < local_1c[2])) {
                  bVar4 = 0;
                }
                else {
                  bVar4 = (local_1c[2] + 0xa9) * '\x10';
                }
              }
              else {
                bVar4 = (local_1c[2] - 0x37) * '\x10';
              }
            }
            else {
              bVar4 = local_1c[2] * '\x10';
            }
            if ((local_1c[3] < 0x30) || (0x39 < local_1c[3])) {
              if ((local_1c[3] < 0x41) || (0x46 < local_1c[3])) {
                if ((local_1c[3] < 0x61) || (0x66 < local_1c[3])) {
                  bVar6 = 0;
                }
                else {
                  bVar6 = local_1c[3] + 0xa9;
                }
              }
              else {
                bVar6 = local_1c[3] - 0x37;
              }
            }
            else {
              bVar6 = local_1c[3] - 0x30;
            }
            *local_14 = *local_14 + 1;
            local_14[*local_14] = bVar6 | bVar4;
            local_1c = local_1c + 4;
          }
          else {
            pbVar5 = local_1c + 1;
            *local_14 = *local_14 + 1;
            local_14[*local_14] = *pbVar5;
            local_1c = local_1c + 2;
          }
        }
        else {
          *local_14 = *local_14 + 1;
          local_14[*local_14] = *local_1c;
          local_1c = local_1c + 1;
        }
      }
      local_14 = local_14 + *local_14 + 1;
      local_18 = local_18 + 1;
    }
    printf(" TXT");
    FUN_00012bc4((int)local_14 - (int)local_820 & 0xffff,local_820);
  }
  putchar(10);
  uVar3 = DNSServiceRegister(param_1,param_9,DAT_0002a130,local_828,param_3,local_830,param_5,
                             local_20,(int)local_14 - (int)local_820 & 0xffff,local_820,0x12fe7,0);
  return uVar3;
}



/* FUNCTION FUN_00014c9a @ 00014c9a */

char * FUN_00014c9a(char *param_1,char *param_2)

{
  char *pcVar1;
  char *local_10;
  
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
     ((local_10 = param_2, *param_2 == '.' && (param_2[1] == '\0')))) {
    local_10 = "_http._tcp";
  }
  pcVar1 = strchr(local_10,0x2e);
  if (pcVar1 == (char *)0x0) {
    snprintf(param_1,0x50,"%s._tcp",local_10);
    local_10 = param_1;
  }
  return local_10;
}



/* FUNCTION FUN_00014cfc @ 00014cfc */

undefined4 FUN_00014cfc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  
  local_18 = 0;
  local_c = "_123456789012345678901234567890123456789012345678901234567890123.local";
  local_10 = "hostname._123456789012345678901234567890123456789012345678901234567890123";
  puts("Testing for error returns when various strings are > 63 bytes.");
  printf("DNSServiceGetAddrInfo(), hostname = %s\n",local_c);
  iVar1 = DNSServiceGetAddrInfo(&local_18,0,0,0,local_c,0x13f11,0);
  if (iVar1 == 0) {
    puts("DNSServiceGetAddrInfo(): expected error return");
    uVar2 = 1;
  }
  else {
    printf("DNSServiceGetAddrInfo(), hostname = %s\n",local_10);
    iVar1 = DNSServiceGetAddrInfo(&local_18,0,0,0,local_10,0x13f11,0);
    if (iVar1 == 0) {
      puts("DNSServiceGetAddrInfo(): expected error return");
      uVar2 = 1;
    }
    else {
      printf("DNSServiceResolve(), name = %s\n",
             "_123456789012345678901234567890123456789012345678901234567890123");
      iVar1 = DNSServiceResolve(&local_18,0,0,
                                "_123456789012345678901234567890123456789012345678901234567890123",
                                "_test._tcp","local",0x12c91,0);
      if (iVar1 == 0) {
        puts("DNSServiceResolve(): expected error return");
        uVar2 = 1;
      }
      else {
        local_14 = "_123456789012345678901234567890123456789012345678901234567890123._tcp";
        printf("DNSServiceResolve(), regtype = %s\n",
               "_123456789012345678901234567890123456789012345678901234567890123._tcp");
        iVar1 = DNSServiceResolve(&local_18,0,0,"instanceName",local_14,"local",0x12c91,0);
        if (iVar1 == 0) {
          puts("DNSServiceResolve(): expected error return");
          uVar2 = 1;
        }
        else {
          printf("DNSServiceResolve(), domain = %s\n",
                 "_123456789012345678901234567890123456789012345678901234567890123");
          iVar1 = DNSServiceResolve(&local_18,0,0,"instanceName","_test._tcp",
                                    "_123456789012345678901234567890123456789012345678901234567890123"
                                    ,0x12c91,0);
          if (iVar1 == 0) {
            puts("DNSServiceResolve(): expected error return");
            uVar2 = 1;
          }
          else {
            puts("Testing for error returns when various strings are > 63 bytes: PASSED");
            uVar2 = 0;
          }
        }
      }
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00014ed8 @ 00014ed8 */

undefined4 FUN_00014ed8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  puts("Running basic API input range tests with all parameters set to 0:");
  puts("DNSServiceRefSockFD()");
  iVar1 = DNSServiceRefSockFD(0);
  if (iVar1 == -1) {
    puts("DNSServiceProcessResult()");
    iVar1 = DNSServiceProcessResult(0);
    if (iVar1 == 0) {
      puts("DNSServiceProcessResult(): expected error return");
      uVar2 = 1;
    }
    else {
      puts("DNSServiceRefDeallocate()");
      DNSServiceRefDeallocate(0);
      puts("DNSServiceGetProperty()");
      iVar1 = DNSServiceGetProperty(0,0,0);
      if (iVar1 == 0) {
        puts("DNSServiceGetProperty(): expected error return");
        uVar2 = 1;
      }
      else {
        puts("DNSServiceResolve()");
        iVar1 = DNSServiceResolve(0,0,0,0,0,0,0,0);
        if (iVar1 == 0) {
          puts("DNSServiceResolve(): expected error return");
          uVar2 = 1;
        }
        else {
          puts("DNSServiceQueryRecord()");
          iVar1 = DNSServiceQueryRecord(0,0,0,0,0,0,0,0);
          if (iVar1 == 0) {
            puts("DNSServiceQueryRecord(): expected error return");
            uVar2 = 1;
          }
          else {
            puts("DNSServiceGetAddrInfo()");
            iVar1 = DNSServiceGetAddrInfo(0,0,0,0,0,0,0);
            if (iVar1 == 0) {
              puts("DNSServiceGetAddrInfo(): expected error return");
              uVar2 = 1;
            }
            else {
              puts("DNSServiceBrowse()");
              iVar1 = DNSServiceBrowse(0,0,0,0,0,0,0);
              if (iVar1 == 0) {
                puts("DNSServiceBrowse(): expected error return");
                uVar2 = 1;
              }
              else {
                puts("DNSServiceRegister()");
                iVar1 = DNSServiceRegister(0,0,0,0,0,0,0,0,0,0,0,0);
                if (iVar1 == 0) {
                  puts("DNSServiceRegister(): expected error return");
                  uVar2 = 1;
                }
                else {
                  puts("DNSServiceEnumerateDomains()");
                  iVar1 = DNSServiceEnumerateDomains(0,0,0,0,0);
                  if (iVar1 == 0) {
                    puts("DNSServiceEnumerateDomains(): expected error return");
                    uVar2 = 1;
                  }
                  else {
                    puts("DNSServiceCreateConnection()");
                    iVar1 = DNSServiceCreateConnection(0);
                    if (iVar1 == 0) {
                      puts("DNSServiceCreateConnection(): expected error return");
                      uVar2 = 1;
                    }
                    else {
                      puts("DNSServiceRegisterRecord()");
                      iVar1 = DNSServiceRegisterRecord(0,0,0,0,0,0,0,0,0,0,0,0);
                      if (iVar1 == 0) {
                        puts("DNSServiceRegisterRecord(): expected error return");
                        uVar2 = 1;
                      }
                      else {
                        puts("DNSServiceAddRecord()");
                        iVar1 = DNSServiceAddRecord(0,0,0,0,0,0,0);
                        if (iVar1 == 0) {
                          puts("DNSServiceAddRecord(): expected error return");
                          uVar2 = 1;
                        }
                        else {
                          puts("DNSServiceUpdateRecord()");
                          iVar1 = DNSServiceUpdateRecord(0,0,0,0,0,0);
                          if (iVar1 == 0) {
                            puts("DNSServiceUpdateRecord(): expected error return");
                            uVar2 = 1;
                          }
                          else {
                            puts("DNSServiceRemoveRecord()");
                            iVar1 = DNSServiceRemoveRecord(0,0,0);
                            if (iVar1 == 0) {
                              puts("DNSServiceRemoveRecord(): expected error return");
                              uVar2 = 1;
                            }
                            else {
                              puts("DNSServiceReconfirmRecord()");
                              iVar1 = DNSServiceReconfirmRecord(0,0,0,0,0,0,0);
                              if (iVar1 == 0) {
                                puts("DNSServiceReconfirmRecord(): expected error return");
                                uVar2 = 1;
                              }
                              else {
                                puts(
                                    "Basic API input range tests with all parameters set to 0: PASSED"
                                    );
                                uVar2 = 0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    puts("DNSServiceRefSockFD(): expected dnssd_InvalidSocket return");
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION FUN_0001524a @ 0001524a */

undefined4 FUN_0001524a(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00014cfc();
  if (iVar1 == 0) {
    iVar1 = FUN_00014ed8();
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION FUN_00015270 @ 00015270 */

int FUN_00015270(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *local_4e8;
  int local_4e4;
  char acStack_4e0 [1024];
  undefined4 local_e0;
  uint local_dc [3];
  undefined4 local_d0;
  char acStack_cc [12];
  undefined2 local_c0;
  undefined2 local_bc;
  undefined2 local_b8;
  undefined2 local_b4;
  undefined2 local_b0;
  undefined2 local_ac;
  undefined2 local_a8;
  int local_a4;
  undefined1 auStack_a0 [80];
  undefined2 local_50;
  short local_4e;
  __pid_t local_4c;
  __pid_t local_48;
  int local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  char *local_38;
  int local_34;
  uint local_30;
  char *local_2c;
  int local_28;
  uint local_24;
  char *local_20;
  int local_1c;
  
  local_24 = 0;
  local_28 = 0;
  local_2c = strrchr((char *)*param_2,0x2f);
  local_2c = local_2c + 1;
  local_4e8 = param_2;
  local_4e4 = param_1;
  if (local_2c == (char *)0x1) {
    local_2c = (char *)*param_2;
  }
  do {
    if (local_4e4 < 2) break;
    local_34 = local_4e4;
    if ((1 < local_4e4) && (iVar5 = strcmp((char *)local_4e8[1],"-test"), iVar5 == 0)) {
      iVar5 = FUN_0001524a();
      return iVar5;
    }
    if ((1 < local_4e4) && (iVar5 = strcmp((char *)local_4e8[1],"-lo"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      DAT_0002a130 = 0xffffffff;
      puts("Using LocalOnly");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-p2p"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      DAT_0002a130 = 0xfffffffd;
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-ble"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      DAT_0002a130 = 0xfffffffc;
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-includep2p"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x20000;
      puts("Setting kDNSServiceFlagsIncludeP2P");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-includeAWDL"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x100000;
      puts("Setting kDNSServiceFlagsIncludeAWDL");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-intermediates"), iVar5 == 0))
    {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x1000;
      puts("Setting kDNSServiceFlagsReturnIntermediates");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-tc"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x80000;
      puts("Setting kDNSServiceFlagsBackgroundTrafficClass");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-t1"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x2000000;
      puts("Setting kDNSServiceFlagsThresholdOne");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-tFinder"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x4000000;
      puts("Setting kDNSServiceFlagsThresholdFinder");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-wo"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x1000000;
      puts("Setting kDNSServiceFlagsWakeOnlyService");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-ku"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x800;
      puts("Setting kDNSServiceFlagsKnownUnique");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-unicastResponse"), iVar5 == 0)
       ) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x400000;
      puts("Setting kDNSServiceFlagsUnicastResponse");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-timeout"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x10000;
      puts("Setting kDNSServiceFlagsTimeout");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-autoTrigger"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 1;
      puts("Setting kDNSServiceFlagsAutoTrigger");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-optional"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_28 = 1;
      puts("Setting DNSSEC optional flag");
    }
    if ((2 < local_4e4) && (iVar5 = strcmp((char *)local_4e8[1],"-i"), iVar5 == 0)) {
      DAT_0002a130 = if_nametoindex((char *)local_4e8[2]);
      if (DAT_0002a130 == 0) {
        DAT_0002a130 = atoi((char *)local_4e8[2]);
      }
      if (DAT_0002a130 == 0) {
        fprintf(stderr,"Unknown interface %s\n",(char *)local_4e8[2]);
        goto LAB_00016a14;
      }
      local_4e4 = local_4e4 + -2;
      local_4e8 = local_4e8 + 2;
    }
  } while (local_4e4 != local_34);
  if ((local_4e4 < 2) ||
     (DAT_0002a12c = FUN_0001464a(local_4e4,local_4e8,"ABCDEFHILMNPQRSTUVZhlqXGg",&local_a4),
     DAT_0002a12c == -1)) {
LAB_00016a14:
    if (DAT_0002a12c == 0x48) {
      FUN_00012042(local_2c,1);
    }
    else {
      FUN_00012042(local_2c,0);
    }
    iVar5 = 0;
  }
  else {
    if (DAT_0002a130 != 0) {
      printf("Using interface %d\n",DAT_0002a130);
    }
    uVar2 = DAT_0002a130;
    switch(DAT_0002a12c) {
    case 0x41:
    case 0x4e:
    case 0x55:
      local_a8 = 0x3412;
      puts("Registering Service Test._testupdate._tcp.local.");
      local_1c = DNSServiceRegister(&DAT_0002a134,0,DAT_0002a130,&DAT_000194c0,"_testupdate._tcp.",
                                    &DAT_00017b70,0,local_a8,0x28,&DAT_00019820,0x12fe7,0);
      break;
    case 0x42:
      if (local_a4 < local_4e4) {
        local_38 = (char *)local_4e8[local_a4];
      }
      else {
        local_38 = &DAT_00017b70;
      }
      if (local_a4 + 1 < local_4e4) {
        local_20 = (char *)local_4e8[local_a4 + 1];
      }
      else {
        local_20 = "";
      }
      local_38 = (char *)FUN_00014c9a(auStack_a0,local_38);
      if ((*local_20 == '.') && (local_20[1] == '\0')) {
        *local_20 = '\0';
      }
      if (*local_20 == '\0') {
        pcVar4 = "";
      }
      else {
        pcVar4 = ".";
      }
      printf("Browsing for %s%s%s\n",local_38,pcVar4,local_20);
      local_1c = DNSServiceBrowse(&DAT_0002a134,local_24,DAT_0002a130,local_38,local_20,0x12af5,0);
      break;
    case 0x43:
    case 0x44:
    case 0x51:
    case 0x71:
      uVar2 = local_24 | 0x1000;
      if (DAT_0002a12c == 0x71) {
        uVar2 = local_24 | 0x9000;
      }
      local_24 = uVar2;
      if (local_4e4 <= local_a4) goto LAB_00016a14;
      if (local_a4 + 1 < local_4e4) {
        local_4e = FUN_000111b6(local_4e8[local_a4 + 1]);
      }
      else {
        local_4e = 1;
      }
      if (local_a4 + 2 < local_4e4) {
        local_50 = FUN_00011184(local_4e8[local_a4 + 2]);
      }
      else {
        local_50 = 1;
      }
      if ((local_4e == 0x10) || (local_4e == 0xc)) {
        local_24 = local_24 | 0x100;
      }
      if (DAT_0002a12c == 0x44) {
        if (local_28 == 0) {
          local_24 = local_24 | 0x208000;
        }
        else {
          local_24 = local_24 | 0x808000;
        }
      }
      local_1c = DNSServiceQueryRecord
                           (&DAT_0002a134,local_24,DAT_0002a130,local_4e8[local_a4],local_4e,
                            local_50,0x135bd,0);
      break;
    case 0x45:
      puts("Looking for recommended registration domains:");
      local_1c = DNSServiceEnumerateDomains(&DAT_0002a134,0x80,DAT_0002a130,0x12465,0);
      break;
    case 0x46:
      puts("Looking for recommended browsing domains:");
      local_1c = DNSServiceEnumerateDomains(&DAT_0002a134,0x40,DAT_0002a130,0x12465,0);
      break;
    case 0x47:
    case 0x67:
      uVar1 = local_24 | 0x1000;
      if (DAT_0002a12c == 0x67) {
        if (local_28 == 0) {
          uVar1 = local_24 | 0x209000;
        }
        else {
          uVar1 = local_24 | 0x809000;
        }
      }
      local_24 = uVar1;
      if (local_4e4 != local_a4 + 2) goto LAB_00016a14;
      uVar3 = FUN_00011e6c(local_4e8[local_a4]);
      local_1c = DNSServiceGetAddrInfo
                           (&DAT_0002a134,local_24,uVar2,uVar3,local_4e8[local_a4 + 1],0x13f11,0);
      break;
    default:
      goto LAB_00016a14;
    case 0x49:
      local_4c = getpid();
      local_b4 = CONCAT11((char)local_4c,(char)((uint)local_4c >> 8));
      puts("Registering Service Test._testtxt._tcp.local.");
      local_1c = DNSServiceRegister(&DAT_0002a134,0,DAT_0002a130,&DAT_000194c0,"_testtxt._tcp.",
                                    &DAT_00017b70,0,local_b4,0,0,0x12fe7,0);
      if (local_1c == 0) {
        local_1c = DNSServiceUpdateRecord(DAT_0002a134,0,0,10,"\tTest Data",0);
      }
      break;
    case 0x4c:
    case 0x6c:
      if (local_4e4 <= local_a4 + 1) goto LAB_00016a14;
      if (local_a4 + 1 < local_4e4) {
        local_38 = (char *)local_4e8[local_a4 + 1];
      }
      else {
        local_38 = &DAT_00017b70;
      }
      if (local_a4 + 2 < local_4e4) {
        local_20 = (char *)local_4e8[local_a4 + 2];
      }
      else {
        local_20 = "local";
      }
      local_38 = (char *)FUN_00014c9a(auStack_a0,local_38);
      if ((*local_20 == '.') && (local_20[1] == '\0')) {
        local_20 = "local";
      }
      printf("Lookup %s.%s.%s\n",(char *)local_4e8[local_a4],local_38,local_20);
      if (DAT_0002a12c == 0x6c) {
        local_24 = local_24 | 0x40000;
      }
      local_1c = DNSServiceResolve(&DAT_0002a134,local_24,DAT_0002a130,local_4e8[local_a4],local_38,
                                   local_20,0x12c91,0);
      break;
    case 0x4d:
      local_48 = getpid();
      local_b0 = CONCAT11((char)local_48,(char)((uint)local_48 >> 8));
      puts("Registering Service Test._testdualtxt._tcp.local.");
      local_1c = DNSServiceRegister(&DAT_0002a134,local_24,DAT_0002a130,&DAT_000194c0,
                                    "_testdualtxt._tcp.",&DAT_00017b70,0,local_b0,0x28,&DAT_0001984c
                                    ,0x12fe7,0);
      if (local_1c == 0) {
        local_1c = DNSServiceAddRecord(DAT_0002a134,&DAT_0002a150,local_24,0x10,0x28,&DAT_00019878,0
                                      );
      }
      break;
    case 0x50:
      if (local_4e4 <= local_a4 + 5) goto LAB_00016a14;
      local_1c = DNSServiceCreateConnection(&DAT_0002a138);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceCreateConnection returned %d\n",local_1c);
        return local_1c;
      }
      local_1c = FUN_00014786(DAT_0002a138,local_4e8[local_a4 + 4],local_4e8[local_a4 + 5],local_24)
      ;
      if (local_1c == 0) {
        uVar6 = local_4e8[local_a4];
        uVar3 = FUN_00014c9a(auStack_a0,local_4e8[local_a4 + 1]);
        local_1c = FUN_00014868(&DAT_0002a134,uVar6,uVar3,local_4e8[local_a4 + 2],
                                local_4e8[local_a4 + 4],local_4e8[local_a4 + 3],
                                local_4e4 - (local_a4 + 6),local_4e8 + local_a4 + 6,local_24);
      }
      break;
    case 0x52:
      if (local_4e4 <= local_a4 + 3) goto LAB_00016a14;
      if (local_a4 + 1 < local_4e4) {
        local_38 = (char *)local_4e8[local_a4 + 1];
      }
      else {
        local_38 = &DAT_00017b70;
      }
      if (local_a4 + 2 < local_4e4) {
        local_20 = (char *)local_4e8[local_a4 + 2];
      }
      else {
        local_20 = "";
      }
      local_38 = (char *)FUN_00014c9a(auStack_a0,local_38);
      if ((*local_20 == '.') && (local_20[1] == '\0')) {
        *local_20 = '\0';
      }
      local_1c = FUN_00014868(&DAT_0002a134,local_4e8[local_a4],local_38,local_20,0,
                              local_4e8[local_a4 + 3],local_4e4 - (local_a4 + 4),
                              local_4e8 + local_a4 + 4,local_24);
      break;
    case 0x53:
      local_c0 = 0x4523;
      local_d0 = 0x61702f0f;
      builtin_strncpy(acStack_cc,"th=test.html",0xc);
      local_dc[1] = 0x34333231;
      local_1c = DNSServiceCreateConnection(&DAT_0002a134);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceCreateConnection failed %ld\n",local_1c);
        return -1;
      }
      DAT_0002a13c = DAT_0002a134;
      local_1c = DNSServiceBrowse(&DAT_0002a13c,0x4000,DAT_0002a130,"_http._tcp",&DAT_00017b70,
                                  0x12af5,0);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceBrowse _http._tcp failed %ld\n",local_1c);
        return -1;
      }
      DAT_0002a140 = DAT_0002a134;
      local_1c = DNSServiceBrowse(&DAT_0002a140,0x4000,DAT_0002a130,"_ftp._tcp",&DAT_00017b70,
                                  0x12af5,0);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceBrowse _ftp._tcp failed %ld\n",local_1c);
        return -1;
      }
      DAT_0002a144 = DAT_0002a134;
      local_1c = DNSServiceRegister(&DAT_0002a144,0x4000,DAT_0002a130,
                                    "kDNSServiceFlagsShareConnection","_http._tcp","local",0,
                                    local_c0,0,0,0x12fe7,0);
      if (local_1c != 0) {
        fprintf(stderr,"SharedConnection DNSServiceRegister failed %ld\n",local_1c);
        return -1;
      }
      local_1c = DNSServiceUpdateRecord(DAT_0002a144,0,0,0x10,&local_d0,0);
      if (local_1c != 0) {
        fprintf(stderr,"SharedConnection DNSServiceUpdateRecord failed %ld\n",local_1c);
        return -1;
      }
      local_1c = DNSServiceAddRecord(DAT_0002a144,local_dc + 2,0,10,4,local_dc + 1,0);
      if (local_1c != 0) {
        fprintf(stderr,"SharedConnection DNSServiceAddRecord failed %ld\n",local_1c);
        return -1;
      }
      local_1c = DNSServiceRemoveRecord(DAT_0002a144,local_dc[2],0);
      if (local_1c != 0) {
        fprintf(stderr,"SharedConnection DNSServiceRemoveRecord failed %ld\n",local_1c);
        return -1;
      }
      break;
    case 0x54:
      local_ac = 0x4523;
      for (local_30 = 0; local_30 < 0x400; local_30 = local_30 + 1) {
        if ((local_30 & 0x1f) == 0) {
          acStack_4e0[local_30] = '\x1f';
        }
        else {
          acStack_4e0[local_30] = (char)(local_30 >> 5) + 'A';
        }
      }
      puts("Registering Service Test._testlargetxt._tcp.local.");
      local_1c = DNSServiceRegister(&DAT_0002a134,0,DAT_0002a130,&DAT_000194c0,"_testlargetxt._tcp."
                                    ,&DAT_00017b70,0,local_ac,0x400,acStack_4e0,0x12fe7,0);
      break;
    case 0x56:
      local_e0 = 4;
      local_1c = DNSServiceGetProperty("DaemonVersion",local_dc,&local_e0);
      if (local_1c == 0) {
        printf("Currently running daemon (system service) is version %d.%d.%d\n",local_dc[0] / 10000
               ,(local_dc[0] / 100) % 100,local_dc[0] % 100);
      }
      else {
        fprintf(stderr,"DNSServiceGetProperty failed %ld\n",local_1c);
      }
                    /* WARNING: Subroutine does not return */
      exit(0);
    case 0x58:
      if (local_4e4 == local_a4) {
        local_1c = DNSServiceNATPortMappingCreate(&DAT_0002a134,0,0,0,0,0,0,0x13d99,0);
      }
      else {
        if ((local_4e4 <= local_a4 + 1) || (iVar5 = atoi((char *)local_4e8[local_a4]), iVar5 != 0))
        goto LAB_00016a14;
        local_3c = FUN_00011e6c(local_4e8[local_a4]);
        iVar5 = atoi((char *)local_4e8[local_a4 + 1]);
        local_3e = (undefined2)iVar5;
        if (local_a4 + 2 < local_4e4) {
          iVar5 = atoi((char *)local_4e8[local_a4 + 2]);
          local_40 = (undefined2)iVar5;
        }
        else {
          local_40 = 0;
        }
        if (local_a4 + 3 < local_4e4) {
          local_44 = atoi((char *)local_4e8[local_a4 + 3]);
        }
        else {
          local_44 = 0;
        }
        local_b8 = CONCAT11((char)local_3e,(char)((ushort)local_3e >> 8));
        local_bc = CONCAT11((char)local_40,(char)((ushort)local_40 >> 8));
        local_1c = DNSServiceNATPortMappingCreate
                             (&DAT_0002a134,0,0,local_3c,local_b8,local_bc,local_44,0x13d99,0);
      }
      break;
    case 0x5a:
      if (local_a4 < local_4e4) {
        local_38 = (char *)local_4e8[local_a4];
      }
      else {
        local_38 = &DAT_00017b70;
      }
      if (local_a4 + 1 < local_4e4) {
        local_20 = (char *)local_4e8[local_a4 + 1];
      }
      else {
        local_20 = "";
      }
      local_38 = (char *)FUN_00014c9a(auStack_a0,local_38);
      if ((*local_20 == '.') && (local_20[1] == '\0')) {
        *local_20 = '\0';
      }
      if (*local_20 == '\0') {
        pcVar4 = "";
      }
      else {
        pcVar4 = ".";
      }
      printf("Browsing for %s%s%s\n",local_38,pcVar4,local_20);
      local_1c = DNSServiceCreateConnection(&DAT_0002a134);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceCreateConnection returned %d\n",local_1c);
        return local_1c;
      }
      DAT_0002a13c = DAT_0002a134;
      local_1c = DNSServiceBrowse(&DAT_0002a13c,0x4000,DAT_0002a130,local_38,local_20,0x12a81,0);
    }
    if ((DAT_0002a134 == 0) || (local_1c != 0)) {
      if (local_1c == -0x1001b) {
        pcVar4 = " (Service Not Running)";
      }
      else {
        pcVar4 = "";
      }
      fprintf(stderr,"DNSService call failed %ld%s\n",local_1c,pcVar4);
      iVar5 = -1;
    }
    else {
      FUN_00011f44(stdout);
      puts("...STARTING...");
      FUN_00014352();
      if (DAT_0002a134 != 0) {
        DNSServiceRefDeallocate(DAT_0002a134);
      }
      if (DAT_0002a138 != 0) {
        DNSServiceRefDeallocate(DAT_0002a138);
      }
      iVar5 = 0;
    }
  }
  return iVar5;
}



/* FUNCTION FUN_00016a44 @ 00016a44 */

byte * FUN_00016a44(byte *param_1,byte *param_2)

{
  ushort **ppuVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *local_24;
  int local_14;
  byte local_d;
  byte *local_c;
  
  local_24 = param_1;
  local_c = param_2;
  while ((pbVar2 = local_24, *local_24 != 0 && (*local_24 != 0x2e))) {
    pbVar2 = local_24 + 1;
    local_d = *local_24;
    if (local_d == 0x5c) {
      if (*pbVar2 == 0) break;
      pbVar3 = local_24 + 2;
      local_d = *pbVar2;
      ppuVar1 = __ctype_b_loc();
      pbVar2 = pbVar3;
      if (((((*ppuVar1)[local_24[1]] & 0x800) != 0) &&
          (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[*pbVar3] & 0x800) != 0)) &&
         (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[local_24[3]] & 0x800) != 0)) {
        local_14 = (*pbVar3 - 0x30) * 10 + (local_24[1] - 0x30) * 100 + (local_24[3] - 0x30);
        if (local_14 == 0) {
          local_14 = 0x2d;
        }
        if (local_14 < 0x100) {
          local_d = (byte)local_14;
          pbVar2 = local_24 + 4;
        }
      }
    }
    local_24 = pbVar2;
    pbVar2 = local_c + 1;
    *local_c = local_d;
    local_c = pbVar2;
    if (param_2 + 0x40 <= pbVar2) {
      param_2[0x3f] = 0;
      return (byte *)0x0;
    }
  }
  local_24 = pbVar2;
  *local_c = 0;
  if (local_c == param_2) {
    return (byte *)0x0;
  }
  if (*local_24 != 0) {
    local_24 = local_24 + 1;
  }
  return local_24;
}



/* FUNCTION FUN_00016b74 @ 00016b74 */

void FUN_00016b74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x29efc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00016bb8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 0002d000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceReconfirmRecord @ 0002d004 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceReconfirmRecord(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002d008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceEnumerateDomains @ 0002d00c */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceEnumerateDomains(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ntohl @ 0002d010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t ntohl(uint32_t __netlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0002d014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0002d018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 0002d01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002d020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0002d024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ntohs @ 0002d028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION freeaddrinfo @ 0002d02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void freeaddrinfo(addrinfo *__ai)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0002d030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002d034 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gmtime_r @ 0002d038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceGetProperty @ 0002d03c */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceGetProperty(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0002d040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 0002d044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION if_nametoindex @ 0002d048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint if_nametoindex(char *__ifname)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0002d04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 0002d050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceProcessResult @ 0002d054 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceProcessResult(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002d058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceCreateConnection @ 0002d05c */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceCreateConnection(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 0002d060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceAddRecord @ 0002d064 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceAddRecord(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 0002d068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceRegisterRecord @ 0002d06c */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceRegisterRecord(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 0002d070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002d074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION if_indextoname @ 0002d078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * if_indextoname(uint __ifindex,char *__ifname)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0002d07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getaddrinfo @ 0002d080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002d084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime_r @ 0002d088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 0002d08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceRefDeallocate @ 0002d090 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceRefDeallocate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceRemoveRecord @ 0002d094 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceRemoveRecord(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0002d098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 0002d09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002d0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceRegister @ 0002d0a4 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceRegister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceRefSockFD @ 0002d0a8 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceRefSockFD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt @ 0002d0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 0002d0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0002d0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceUpdateRecord @ 0002d0b8 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceUpdateRecord(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceBrowse @ 0002d0bc */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceBrowse(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceResolve @ 0002d0c0 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceResolve(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceNATPortMappingCreate @ 0002d0c4 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceNATPortMappingCreate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strftime @ 0002d0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0002d0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002d0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceQueryRecord @ 0002d0d4 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceQueryRecord(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DNSServiceGetAddrInfo @ 0002d0d8 */

/* WARNING: Control flow encountered bad instruction data */

void DNSServiceGetAddrInfo(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


