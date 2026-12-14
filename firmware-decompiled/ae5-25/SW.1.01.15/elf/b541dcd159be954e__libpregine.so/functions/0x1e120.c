// 功能：实现 _SOBJ_VOD_Transfer：处理相关业务逻辑；调用 _SOBJ_VOD_ReadPreProcess、strncpy、STRM_BUF_Write、__android_log_print、read，使用字符串 "_SOBJ_VOD_Transfer"，根据条件分支处理，读写参数对象字段。
// 名称：_SOBJ_VOD_Transfer
// 地址：0x1e120
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

uint _SOBJ_VOD_Transfer(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  char *__dest;
  uint uVar7;

  __dest = (char *)(param_1 + 0x23c0);
  _SOBJ_VOD_ReadPreProcess();
  *(undefined4 *)(param_1 + 0x23bc) = 0xb4;
  strncpy(__dest,"_SOBJ_VOD_Transfer",0x32);
  uVar7 = *(uint *)(param_1 + 0x23f8);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x2310) + 8);
  *(uint *)(param_1 + 0x23f8) = uVar7 + 1;
  *(uint *)(param_1 + 0x23fc) = *(int *)(param_1 + 0x23fc) + (uint)(0xfffffffe < uVar7);
  puVar4 = (uint *)(param_1 + 0x23f8);
  pcVar1 = *(code **)(*(int *)(param_1 + 0x2310) + 0x14);
  uVar7 = (*pcVar1)(*(undefined4 *)(param_1 + 0x40),pcVar1,param_3,param_4,uVar5);
  *(undefined4 *)(param_1 + 0x23bc) = 0xb6;
  strncpy(__dest,"_SOBJ_VOD_Transfer",0x32);
  uVar2 = *puVar4;
  iVar3 = *(int *)(param_1 + 0x23fc);
  *puVar4 = uVar2 + 1;
  *(uint *)(param_1 + 0x23fc) = iVar3 + (uint)(0xfffffffe < uVar2);
  if ((int)uVar7 >> 0x1f == param_4 && uVar7 == param_3) {
    strncpy(__dest,"_SOBJ_VOD_Transfer",0x32);
    uVar6 = *(uint *)(param_1 + 0x22e0);
    *puVar4 = uVar2 + 2;
    *(uint *)(param_1 + 0x23fc) = iVar3 + (uint)(0xfffffffd < uVar2);
    if (uVar6 == 0) {
      *(undefined4 *)(param_1 + 0x23bc) = 0xcf;
      strncpy(__dest,"_SOBJ_VOD_Transfer",0x32);
      *puVar4 = uVar2 + 3;
      *(uint *)(param_1 + 0x23fc) = iVar3 + (uint)(0xfffffffc < uVar2);
      STRM_BUF_Write(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x40),uVar7);
      strncpy(__dest,"_SOBJ_VOD_Transfer",0x32);
      uVar2 = *puVar4;
      *puVar4 = uVar2 + 1;
      *(uint *)(param_1 + 0x23fc) = *(int *)(param_1 + 0x23fc) + (uint)(0xfffffffe < uVar2);
    }
    else if (uVar7 < uVar6) {
      *(uint *)(param_1 + 0x22e0) = uVar6 - uVar7;
    }
    else {
      *(undefined4 *)(param_1 + 0x23bc) = 0xc3;
      strncpy(__dest,"_SOBJ_VOD_Transfer",0x32);
      *puVar4 = uVar2 + 3;
      *(uint *)(param_1 + 0x23fc) = iVar3 + (uint)(0xfffffffc < uVar2);
      STRM_BUF_Write(*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x40) + uVar6,uVar7 - uVar6)
      ;
      strncpy(__dest,"_SOBJ_VOD_Transfer",0x32);
      uVar2 = *puVar4;
      *puVar4 = uVar2 + 1;
      *(uint *)(param_1 + 0x23fc) = *(int *)(param_1 + 0x23fc) + (uint)(0xfffffffe < uVar2);
      *(undefined4 *)(param_1 + 0x22e0) = 0;
    }
    *(undefined4 *)(param_1 + 0x23bc) = 0xd3;
    strncpy(__dest,"_SOBJ_VOD_Transfer",0x32);
    uVar2 = *puVar4;
    *puVar4 = uVar2 + 1;
    *(uint *)(param_1 + 0x23fc) = *(int *)(param_1 + 0x23fc) + (uint)(0xfffffffe < uVar2);
  }
  else if (uVar7 == 0) {
    __android_log_print(5,"StreamObject","[SOBJ WARNING] VOD driver read() returns [0]!!\n");
    if ((*(int *)(param_1 + 0x23a8) != 0) &&
       (iVar3 = *(int *)(param_1 + 0x2398) + 1, *(int *)(param_1 + 0x2398) = iVar3, iVar3 == 5)) {
      _SOBJ_VOD_ReadErrHandle(param_1);
    }
    GL_TaskSleep(100);
  }
  else if ((int)uVar7 < 0) {
    if (uVar7 == 0xfffffffe) {
      *(undefined4 *)(param_1 + 0x2398) = *(undefined4 *)(param_1 + 0x2394);
      __android_log_print(5,"StreamObject",
                          "[SOBJ WARNING] VOD driver read() returns VOD_DRV_READ_ERR_TIMEOUT!!\n");
      _SOBJ_ReadErr_Handle(param_1,0xfffffffe);
      return 0xfffffff6;
    }
    if (uVar7 == 0xfffffffd) {
      *(undefined4 *)(param_1 + 0x2398) = *(undefined4 *)(param_1 + 0x2394);
      __android_log_print(5,"StreamObject",
                          "[SOBJ WARNING] VOD driver read() returns VOD_DRV_READ_ERR_FORCE_STOP!!\n"
                         );
      _SOBJ_ReadErr_Handle(param_1,0xfffffffd);
      return 0xfffffff5;
    }
    if (uVar7 == 0xffffffff) {
      *(undefined4 *)(param_1 + 0x2398) = *(undefined4 *)(param_1 + 0x2394);
      __android_log_print(5,"StreamObject",
                          "[SOBJ WARNING] VOD driver read() returns VOD_DRV_READ_ERR!!\n");
      _SOBJ_ReadErr_Handle(param_1,0xffffffff);
      return 0xfffffff7;
    }
  }
  _SOBJ_VOD_ReadPostProcess(param_1);
  return uVar7;
}
