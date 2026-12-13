/* Ghidra decompilation; not original vendor source. */
/* Program: libservo_atapi.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010c2c */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION atapiReadToc @ 00010c4c */

void atapiReadToc(void)

{
  atapiReadToc();
  return;
}



/* FUNCTION atapiInitRequest @ 00010c64 */

void atapiInitRequest(void)

{
  atapiInitRequest();
  return;
}



/* FUNCTION memset @ 00010c74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION free @ 00010c80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION access @ 00010c8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION __android_log_print @ 00010c98 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION atapiReportKey @ 00010ca4 */

void atapiReportKey(void)

{
  atapiReportKey();
  return;
}



/* FUNCTION ioctl @ 00010cb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION getODDdrv_fd @ 00010cbc */

void getODDdrv_fd(void)

{
  getODDdrv_fd();
  return;
}



/* FUNCTION closeODDdrv_fd @ 00010cc8 */

void closeODDdrv_fd(void)

{
  closeODDdrv_fd();
  return;
}



/* FUNCTION memcpy @ 00010cd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION open64 @ 00010ce4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION close @ 00010cf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION malloc @ 00010cfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION atapiSendKey @ 00010d08 */

void atapiSendKey(void)

{
  atapiSendKey();
  return;
}



/* FUNCTION atapiReadDiscStruct @ 00010d14 */

void atapiReadDiscStruct(void)

{
  atapiReadDiscStruct();
  return;
}



/* FUNCTION __cxa_finalize @ 00010d20 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION sprintf @ 00010d2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION entry @ 00010d38 */

/* WARNING: Removing unreachable block (ram,0x00010d4c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010d5c @ 00010d5c */

/* WARNING: Removing unreachable block (ram,0x00010d6c) */
/* WARNING: Removing unreachable block (ram,0x00010d72) */

void FUN_00010d5c(void)

{
  return;
}



/* FUNCTION FUN_00010d88 @ 00010d88 */

/* WARNING: Removing unreachable block (ram,0x00010da0) */
/* WARNING: Removing unreachable block (ram,0x00010da6) */

void FUN_00010d88(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010dbc */

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    __cxa_finalize(DAT_00022078);
    FUN_00010d5c();
    DAT_00022080 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010dfc */

/* WARNING: Removing unreachable block (ram,0x00010da0) */
/* WARNING: Removing unreachable block (ram,0x00010da6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION getODDdrv_fd @ 00010e00 */

int getODDdrv_fd(void)

{
  int iVar1;
  int param2;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (ODDdrv_fd < 1) {
    uVar2 = 0;
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param2 = 0;
    do {
      m_DevicePath._0_4_ = uVar2;
      m_DevicePath._4_4_ = uVar3;
      m_DevicePath._8_4_ = uVar4;
      m_DevicePath._12_4_ = uVar5;
      m_DevicePath._16_4_ = uVar2;
      m_DevicePath._20_4_ = uVar3;
      m_DevicePath._24_4_ = uVar4;
      m_DevicePath._28_4_ = uVar5;
      sprintf(m_DevicePath,"/dev/sr%d",param2);
      iVar1 = access(m_DevicePath,2);
      if ((-1 < iVar1) && (iVar1 = open64(m_DevicePath,0x802), -1 < iVar1)) {
        ODDdrv_fd = iVar1;
        return iVar1;
      }
      param2 = param2 + 1;
    } while (param2 != 10);
  }
  return ODDdrv_fd;
}



/* FUNCTION closeODDdrv_fd @ 00010e70 */

void closeODDdrv_fd(void)

{
  if (0 < ODDdrv_fd) {
    close(ODDdrv_fd);
    ODDdrv_fd = -1;
  }
  return;
}



/* FUNCTION atapiCheckSrDeviceNodeExist @ 00010e94 */

undefined4 atapiCheckSrDeviceNodeExist(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = 0;
  do {
    local_40 = uVar3;
    uStack_3c = uVar4;
    uStack_38 = uVar5;
    uStack_34 = uVar6;
    local_30 = uVar3;
    uStack_2c = uVar4;
    local_28 = uVar3;
    uStack_24 = uVar4;
    sprintf((char *)&local_40,"/dev/sr%d",iVar2);
    iVar1 = access((char *)&local_40,2);
    if (iVar1 == 0) {
      *param_1 = 1;
      iVar2 = getODDdrv_fd();
      if (iVar2 < 0) {
        __android_log_print(6,"DiscATAPI","open ODD drv fail.\n");
        return 0;
      }
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 10);
  *param_1 = 0;
  closeODDdrv_fd();
  return 0;
}



/* FUNCTION atapiInitRequest @ 00010f08 */

void atapiInitRequest(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5)

{
  if (param_5 == 0) {
    param_5 = 10;
  }
  memset(param_1 + 2,0,0x94);
  ReqSense_flag = 0;
  *param_1 = 0x53;
  param_1[5] = param_1 + 0x23;
  param_1[6] = param_1 + 0x10;
  param_1[1] = param_2;
  *(undefined2 *)(param_1 + 2) = 0x4c0c;
  param_1[3] = param_4;
  param_1[4] = param_3;
  param_1[7] = param_5;
  return;
}



/* FUNCTION atapiReadDiscStruct @ 00010f68 */

int atapiReadDiscStruct(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                       undefined2 param_5,undefined4 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [2];
  char local_7a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_bc,0xfffffffd,param_6,param_5,0);
  *puVar1 = 0xad;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[8] = (char)((ushort)param_5 >> 8);
  puVar1[5] = (char)param_1;
  puVar1[6] = param_2;
  puVar1[7] = param_3;
  puVar1[9] = (char)param_5;
  puVar1[10] = param_4;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_bc);
  if ((-1 < iVar2) && (local_7a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_7c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiReportKey @ 00011004 */

int atapiReportKey(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5,undefined4 param_6,undefined2 param_7)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [2];
  char local_7a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_bc,0xfffffffd,param_6,param_7,0);
  *puVar1 = 0xa4;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[8] = (char)((ushort)param_7 >> 8);
  puVar1[5] = (char)param_1;
  puVar1[6] = param_2;
  puVar1[0xb] = param_5;
  puVar1[7] = param_3;
  puVar1[9] = (char)param_7;
  puVar1[10] = param_4;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_bc);
  if ((-1 < iVar2) && (local_7a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_7c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiSendKey @ 000110a8 */

int atapiSendKey(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                undefined2 param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [2];
  char local_7a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_bc,0xfffffffe,param_4,param_5,0);
  *puVar1 = 0xa3;
  puVar1[8] = (char)((ushort)param_5 >> 8);
  puVar1[7] = param_1;
  puVar1[9] = (char)param_5;
  puVar1[10] = param_2;
  puVar1[0xb] = param_3;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_bc);
  if ((-1 < iVar2) && (local_7a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_7c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION ioctl_ReadCopyright @ 00011134 */

void ioctl_ReadCopyright(undefined1 param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined1 auStack_18 [4];
  byte local_14;
  byte local_13;
  
  iVar1 = atapiReadDiscStruct(0,param_1,1,0,8,auStack_18);
  if (-1 < iVar1) {
    *param_2 = (uint)local_14;
    *param_3 = (uint)local_13;
  }
  return;
}



/* FUNCTION ioctl_ReadDiscKey @ 00011164 */

int ioctl_ReadDiscKey(int *param_1,void *param_2)

{
  int iVar1;
  undefined1 auStack_814 [4];
  undefined1 auStack_810 [2052];
  
  iVar1 = atapiReadDiscStruct(0,0,2,*param_1 << 6,0x804,auStack_814);
  if (-1 < iVar1) {
    memcpy(param_2,auStack_810,0x800);
  }
  return iVar1;
}



/* FUNCTION ioctl_ReadTitleKey @ 0001119c */

void ioctl_ReadTitleKey(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_14 [5];
  undefined4 local_f;
  undefined1 local_b;
  
  iVar1 = atapiReportKey(param_2,0,0,*param_1 << 6 | 4,0,auStack_14,0xc);
  if (-1 < iVar1) {
    *param_3 = local_f;
    *(undefined1 *)(param_3 + 1) = local_b;
  }
  return;
}



/* FUNCTION ioctl_ReportAgid @ 000111d4 */

void ioctl_ReportAgid(uint *param_1)

{
  int iVar1;
  undefined1 auStack_10 [7];
  byte local_9;
  
  iVar1 = atapiReportKey(0,0,0,*param_1 << 6,0,auStack_10,8);
  if (-1 < iVar1) {
    *param_1 = (uint)(local_9 >> 6);
  }
  return;
}



/* FUNCTION ioctl_ReportChallenge @ 00011202 */

int ioctl_ReportChallenge(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 local_c;
  
  iVar1 = atapiReportKey(0,0,0,*param_1 << 6 | 1,0,auStack_18,0x10);
  if (-1 < iVar1) {
    *param_2 = local_14;
    param_2[1] = uStack_10;
    *(undefined2 *)(param_2 + 2) = local_c;
  }
  return iVar1;
}



/* FUNCTION ioctl_ReportASF @ 0001123a */

void ioctl_ReportASF(uint *param_1)

{
  int iVar1;
  undefined1 auStack_10 [7];
  byte local_9;
  
  iVar1 = atapiReportKey(0,0,0,5,0,auStack_10,8);
  if (-1 < iVar1) {
    *param_1 = local_9 & 1;
  }
  return;
}



/* FUNCTION ioctl_ReportKey1 @ 00011268 */

int ioctl_ReportKey1(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined1 local_c;
  
  iVar1 = atapiReportKey(0,0,0,*param_1 << 6 | 2,0,auStack_14,0xc);
  if (-1 < iVar1) {
    *param_2 = local_10;
    *(undefined1 *)(param_2 + 1) = local_c;
  }
  return iVar1;
}



/* FUNCTION ioctl_InvalidateAgid @ 000112a0 */

void ioctl_InvalidateAgid(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  atapiReportKey(0,0,0,*param_1 << 6 | 0x3f,0,0,0,param_4);
  return;
}



/* FUNCTION ioctl_SendChallenge @ 000112c0 */

void ioctl_SendChallenge(int *param_1,undefined4 *param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined2 uStack_12;
  
  uStack_1c = *param_2;
  uStack_18 = param_2[1];
  local_20 = 0xe00;
  _local_14 = CONCAT22((short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                              >> 0x10),*(undefined2 *)(param_2 + 2));
  atapiSendKey(0,*param_1 << 6 | 1,0,&local_20,0x10);
  return;
}



/* FUNCTION ioctl_SendKey2 @ 000112fc */

void ioctl_SendKey2(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  
  local_14 = 0;
  uStack_12 = 0;
  uStack_13 = 10;
  atapiSendKey(0,*param_1 << 6 | 3,0,&local_14,0xc,param_2,param_3);
  return;
}



/* FUNCTION ioctl_ReportRPC @ 00011338 */

void ioctl_ReportRPC(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined1 auStack_18 [4];
  byte local_14;
  byte local_13;
  byte local_12;
  
  iVar1 = atapiReportKey(0,0,0,8,0,auStack_18,8);
  if (-1 < iVar1) {
    *param_1 = (uint)(local_14 >> 6);
    *param_2 = (uint)local_13;
    *param_3 = (uint)local_12;
  }
  return;
}



/* FUNCTION ioctl_SendRPC @ 00011372 */

void ioctl_SendRPC(byte param_1,undefined4 param_2)

{
  longlong local_10;
  
  local_10 = (ulonglong)param_1 << 0x20;
  local_10 = CONCAT62(local_10._2_6_,0x600);
  atapiSendKey(0,6,0,&local_10,8,param_2);
  return;
}



/* FUNCTION atapiRead10 @ 0001139c */

int atapiRead10(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [2];
  char local_72;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffd,param_3,param_2 << 0xb,0x1e);
  *puVar1 = 0x28;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[7] = (char)((uint)param_2 >> 8);
  puVar1[5] = (char)param_1;
  puVar1[8] = (char)param_2;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
  if ((-1 < iVar2) && (local_72 != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_74,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiInquiryCommand @ 0001141c */

int atapiInquiryCommand(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [2];
  char local_6a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffd,param_2,param_1,0x1e);
  *puVar1 = 0x12;
  puVar1[4] = (char)param_1;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
  if ((-1 < iVar2) && (local_6a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_6c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiStartStopUnit @ 0001148c */

int atapiStartStopUnit(byte param_1,char param_2,byte param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [2];
  char local_72;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffe,0,0,0x1e);
  *puVar1 = 0x1b;
  puVar1[1] = param_1 & 1;
  puVar1[4] = (param_3 & 0xf) + param_2 * '\x10';
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    __android_log_print(6,"DiscATAPI","open ODD drv fail.\n");
    iVar2 = -1;
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
    if ((-1 < iVar2) && (local_72 != '\0')) {
      ReqSense_flag = 1;
      memcpy(ReqSenseBuffer,auStack_74,0x4c);
      iVar2 = -2;
    }
  }
  return iVar2;
}



/* FUNCTION atapiTestUnitReady @ 00011538 */

int atapiTestUnitReady(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [2];
  char local_6a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffd,0,0,10);
  *puVar1 = 0;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
  if ((-1 < iVar2) && (local_6a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_6c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiRequestSense @ 000115a4 */

void atapiRequestSense(uint param_1,void *param_2)

{
  if (param_1 < 0x4d) {
    if (param_1 == 0) {
      return;
    }
  }
  else {
    param_1 = 0x4c;
  }
  if (ReqSense_flag == 1) {
    ReqSense_flag = 0;
    memcpy(param_2,ReqSenseBuffer,param_1);
    return;
  }
  memset(param_2,0,param_1);
  return;
}



/* FUNCTION atapiSetCdSpeed @ 000115f8 */

int atapiSetCdSpeed(undefined1 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [2];
  char local_6a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffd,0,0,10);
  *puVar1 = 0xbb;
  puVar1[2] = 0;
  puVar1[3] = param_1;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
  if ((-1 < iVar2) && (local_6a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_6c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiRead12 @ 0001166c */

int atapiRead12(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [2];
  char local_72;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffd,param_3,param_2 << 0xb,0x1e);
  *puVar1 = 0xa8;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[6] = (char)((uint)param_2 >> 0x18);
  puVar1[7] = (char)((uint)param_2 >> 0x10);
  puVar1[8] = (char)((uint)param_2 >> 8);
  puVar1[5] = (char)param_1;
  puVar1[9] = (char)param_2;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
  if ((-1 < iVar2) && (local_72 != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_74,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiGetConfiguration @ 000116f4 */

int atapiGetConfiguration(byte param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [2];
  char local_72;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffd,param_4,param_3,0x1e);
  *puVar1 = 0x46;
  puVar1[2] = (char)((uint)param_2 >> 8);
  puVar1[7] = (char)((uint)param_3 >> 8);
  puVar1[1] = param_1 & 3;
  puVar1[3] = (char)param_2;
  puVar1[8] = (char)param_3;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
  if ((-1 < iVar2) && (local_72 != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_74,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiMechanismStatus @ 00011780 */

int atapiMechanismStatus(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [2];
  char local_6a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffd,param_1,8,0x1e);
  *puVar1 = 0xbd;
  puVar1[9] = 8;
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    __android_log_print(6,"DiscATAPI","open ODD drv fail.\n");
    iVar2 = -1;
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
    if ((-1 < iVar2) && (local_6a != '\0')) {
      ReqSense_flag = 1;
      memcpy(ReqSenseBuffer,auStack_6c,0x4c);
      iVar2 = -2;
    }
  }
  return iVar2;
}



/* FUNCTION atapiReadToc @ 00011814 */

int atapiReadToc(byte param_1,undefined1 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [2];
  char local_7a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_bc,0xfffffffd,param_5,param_4,0x1e);
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  *puVar1 = 0x43;
  puVar1[7] = (char)((uint)param_4 >> 8);
  puVar1[2] = param_1 & 0xf;
  puVar1[6] = param_2;
  puVar1[8] = (char)param_4;
  puVar1[1] = uVar3;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_bc);
  if ((-1 < iVar2) && (local_7a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_7c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiReadCapacity @ 000118a4 */

int atapiReadCapacity(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [2];
  char local_6a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffd,param_1,8,0x1e);
  *puVar1 = 0x25;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
  if ((-1 < iVar2) && (local_6a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_6c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiReadCd @ 00011910 */

int atapiReadCd(undefined4 param_1,int param_2,byte param_3,byte param_4,byte param_5,
               undefined4 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [2];
  char local_7a;
  
  if (param_5 == 0) {
    iVar2 = 0x930;
  }
  else {
    iVar2 = 0x990;
  }
  puVar1 = (undefined1 *)atapiInitRequest(auStack_bc,0xfffffffd,param_6,param_2 * iVar2,0x1e);
  *puVar1 = 0xbe;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[6] = (char)((uint)param_2 >> 0x10);
  puVar1[7] = (char)((uint)param_2 >> 8);
  puVar1[1] = param_3 & 0x1c;
  puVar1[5] = (char)param_1;
  puVar1[8] = (char)param_2;
  puVar1[9] = param_4 & 0xfe;
  puVar1[10] = param_5 & 7;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_bc);
  if ((-1 < iVar2) && (local_7a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_7c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiPreventAllowMediumRemoval @ 000119d0 */

int atapiPreventAllowMediumRemoval(char param_1,char param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [2];
  char local_72;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffe,0,0,0x1e);
  *puVar1 = 0x1e;
  puVar1[4] = param_2 + param_1 * '\x02';
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
  if ((-1 < iVar2) && (local_72 != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_74,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapiReportBusKey @ 00011a4c */

int atapiReportBusKey(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [2];
  char local_6a;
  
  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffd,param_2,8,0x1e);
  *puVar1 = 0xf0;
  puVar1[1] = 0xd2;
  puVar1[8] = (char)((uint)param_1 >> 8);
  puVar1[9] = (char)param_1;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
  if ((-1 < iVar2) && (local_6a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_6c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION atapi_read_toc_info @ 00011ac4 */

undefined4 atapi_read_toc_info(void *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined1 *__s;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  iVar4 = getODDdrv_fd();
  if (iVar4 < 0) {
    __android_log_print(6,"DiscATAPI","open ODD drv fail.\n");
  }
  else {
    if (param_2 == 2) {
      iVar4 = 0xb;
      uVar11 = 1;
    }
    else {
      if (param_2 != 0) {
        return 0xffffffff;
      }
      iVar4 = 8;
      uVar11 = 0;
    }
    __s = malloc(0x800);
    if (__s != (undefined1 *)0x0) {
      memset(param_1,0,0x416);
      memset(__s,0,0x800);
      iVar5 = atapiReadToc(param_2,1,uVar11,4,__s);
      if ((iVar5 == 0) && (uVar13 = (uint)CONCAT11(*__s,__s[1]), uVar13 + 1 < 0x800)) {
        memset(__s,0,0x800);
        iVar5 = atapiReadToc(param_2,1,uVar11,uVar13 + 3 & 0xfffe,__s);
        if (iVar5 == 0) {
          uVar9 = (uint)(byte)__s[3];
          if (param_2 == 0) {
            uVar12 = (uint)(byte)__s[2];
          }
          else {
            uVar12 = 0;
            uVar9 = 0;
          }
          *(ushort *)((int)param_1 + 0xe) = (ushort)(byte)__s[3];
          __android_log_print(4,"DiscATAPI","last session = 0x%x\n");
          pcVar6 = __s + 4;
          for (iVar5 = 4; iVar5 < (int)(uVar13 - 2); iVar5 = iVar5 + iVar4) {
            bVar3 = pcVar6[1] << 4 | (byte)pcVar6[1] >> 4;
            if (param_2 == 2) {
              if (iVar5 == 0x7f7) break;
              uVar7 = (uint)(byte)pcVar6[3];
              if (uVar7 < 0xa3) {
                if (uVar7 == 0xa0) {
                  if (*pcVar6 == '\x01') {
                    uVar12 = (uint)(byte)pcVar6[8];
                  }
                  uVar7 = 100;
                }
                else if (uVar7 == 0xa1) {
                  uVar9 = (uint)(byte)pcVar6[8];
                  uVar7 = 0x65;
                }
                else if (uVar7 == 0xa2) {
                  uVar7 = 0x66;
                }
                else if (100 < uVar7) goto LAB_00011b42;
                cVar2 = *pcVar6;
                *(byte *)((int)param_1 + uVar7 * 10 + 0x11) = bVar3;
                bVar3 = pcVar6[9];
                *(char *)((int)param_1 + uVar7 * 10 + 0x10) = cVar2;
                *(uint *)((int)param_1 + uVar7 * 10 + 0x12) =
                     (uint)bVar3 << 8 | (uint)(byte)pcVar6[8] << 0x10 | (uint)(byte)pcVar6[10];
                if (uVar7 < 100) {
                  if (uVar9 == uVar7) {
                    uVar8 = *(uint *)((int)param_1 + 0x40e);
                    uVar14 = (uVar8 & 0xffffff) >> 0x10;
                    uVar10 = (uVar8 & 0xffff) >> 8;
                    uVar8 = uVar8 & 0xff;
                    if (uVar8 != 0) goto LAB_00011cb4;
LAB_00011cee:
                    if (uVar10 == 0) {
                      if (uVar14 == 0) {
                        uVar8 = 0;
                        uVar10 = 0;
                      }
                      else {
                        uVar8 = 0x4a;
                        uVar10 = 0x3b;
                        uVar14 = uVar14 - 1 & 0xff;
                      }
                    }
                    else {
                      uVar8 = 0x4a;
                      uVar10 = uVar10 - 1 & 0xff;
                    }
                  }
                  else {
                    uVar8 = (uint)(byte)pcVar6[0x15];
                    uVar14 = (uint)(byte)pcVar6[0x13];
                    uVar10 = (uint)(byte)pcVar6[0x14];
                    if (uVar8 == 0) goto LAB_00011cee;
LAB_00011cb4:
                    uVar8 = uVar8 - 1 & 0xff;
                  }
                  *(uint *)((int)param_1 + uVar7 * 10 + 0x16) = uVar10 << 8 | uVar14 << 0x10 | uVar8
                  ;
                }
              }
            }
            else {
              if (iVar5 == 0x7f4) break;
              bVar1 = pcVar6[2];
              uVar7 = (uint)bVar1;
              if (99 < uVar7) {
                if (uVar7 != 0xaa) goto LAB_00011b42;
                uVar7 = 0x66;
              }
              *(byte *)((int)param_1 + uVar7 * 10 + 0x11) = bVar3;
              uVar10 = *(uint *)(pcVar6 + 4);
              *(byte *)((int)param_1 + uVar7 * 10 + 0x10) = bVar1;
              *(uint *)((int)param_1 + uVar7 * 10 + 0x12) =
                   uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18;
              uVar10 = *(uint *)(pcVar6 + 0xc);
              *(uint *)((int)param_1 + uVar7 * 10 + 0x16) =
                   (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) - 1;
            }
            pcVar6 = pcVar6 + iVar4;
          }
          *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_1 + 0x1a);
          *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_1 + 0x1e);
          *(undefined2 *)((int)param_1 + 0x18) = *(undefined2 *)((int)param_1 + 0x22);
          for (uVar13 = uVar12; (int)uVar13 < (int)uVar9; uVar13 = uVar13 + 1) {
            uVar7 = *(uint *)((int)param_1 + uVar13 * 10 + 0x12);
            if ((*(uint *)((int)param_1 + uVar13 * 10 + 0x1c) < uVar7) || (uVar7 == 0xffffff)) {
              uVar9 = uVar13 - 1 & 0xffff;
              break;
            }
          }
          if (uVar12 <= uVar9) {
            *(short *)((int)param_1 + 0xc) = (short)uVar9;
            if ((((param_2 == 2) &&
                 ((int)((uint)*(byte *)((int)param_1 + uVar12 * 10 + 0x11) << 0x19) < 0)) &&
                (*(int *)((int)param_1 + uVar12 * 10 + 0x12) == 0x200)) && (uVar12 < uVar9)) {
              uVar12 = uVar12 + 1;
            }
            *(short *)((int)param_1 + 10) = (short)uVar12;
            free(__s);
            closeODDdrv_fd();
            return 0;
          }
        }
      }
LAB_00011b42:
      free(__s);
    }
  }
  return 0xffffffff;
}



/* FUNCTION _DT_FINI @ 00011d60 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


