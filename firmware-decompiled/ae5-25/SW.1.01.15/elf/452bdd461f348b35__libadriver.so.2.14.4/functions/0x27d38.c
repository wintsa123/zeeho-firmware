// 功能：实现 AUDIF_CmdProcess：解析输入并执行相应处理流程；调用 memset、snprintf、PerformanceChecker::PerformanceChecker、audioPrint、IPC_FunctionCall，使用字符串 "CmdID:%u"，并访问全局量 LAB_00028146，按多分支选择处理路径。
// 名称：AUDIF_CmdProcess
// 地址：0x27d38
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_CmdProcess(unsigned int, void*, void*) */

uint AUDIF_CmdProcess(uint param_1,void *param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *__s;
  undefined4 local_3b8;
  undefined4 local_3b4;
  uint uStack_3b0;
  uint local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  uint uStack_3a0;
  undefined4 local_39c;
  undefined4 uStack_398;
  PerformanceChecker aPStack_394 [24];
  uint local_37c [3];
  void *pvStack_370;
  void *local_36c;
  undefined4 uStack_368;
  uint local_364 [3];
  void *pvStack_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 uStack_34c;
  uint local_348 [3];
  void *local_33c;
  undefined4 uStack_338;
  undefined4 local_334;
  undefined4 uStack_330;
  undefined4 local_32c;
  undefined4 local_328;
  uint uStack_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 local_310;
  uint local_30c [3];
  void *local_300;
  void *pvStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  uint uStack_2e0;
  undefined4 local_2dc;
  undefined4 uStack_2d8;
  undefined4 local_2d4;
  undefined4 uStack_2d0;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  undefined4 local_2c4;
  undefined4 uStack_2c0;
  uint local_2bc [3];
  void *local_2b0;
  void *local_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  char local_288 [128];
  uint local_208 [3];
  void *local_1fc;
  void *local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;

  local_288[0] = '\0';
  local_288[1] = '\0';
  local_288[2] = '\0';
  local_288[3] = '\0';
  memset(local_288 + 4,0,0x7c);
  __s = local_208;
  snprintf(local_288,0x7f,"CmdID:%u",param_1);
  PerformanceChecker::PerformanceChecker
            (aPStack_394,"spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",0xa4,10,local_288);
  memset(__s,0,0x1e0);
  local_208[0] = 2;
  local_208[2] = param_1;
  local_1fc = param_2;
  local_1f8 = param_3;
  if (param_1 == 0x28) {
    uStack_34c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_354 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __s = local_364;
    local_364[0] = 2;
    local_364[1] = 0;
    local_350 = 0;
    local_364[2] = param_1;
    pvStack_358 = param_2;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",0xb6
                 ,"NULL != param2\n");
      goto LAB_00028146;
    }
    local_354 = *(undefined4 *)param_3;
    local_350 = *(undefined4 *)((int)param_3 + 4);
    uStack_34c = *(undefined4 *)((int)param_3 + 8);
    iVar1 = IPC_FunctionCall(5,__s,0x1c,local_348);
    goto LAB_00027efe;
  }
  if (param_1 == 0x29) {
    uStack_2d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_2dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3 = &local_2e8;
    local_2e8 = 2;
    local_2e4 = 0;
    local_2d4 = 0;
    local_2cc = 0;
    local_2c4 = 0;
    uStack_2e0 = param_1;
    if (param_2 == (void *)0x0) {
      uStack_2c8 = uStack_2d0;
      uStack_2c0 = uStack_2d0;
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",0xc5
                 ,"NULL != param1\n");
      goto LAB_00028146;
    }
    local_2dc = *(undefined4 *)param_2;
    uStack_2d8 = *(undefined4 *)((int)param_2 + 4);
    local_2d4 = *(undefined4 *)((int)param_2 + 8);
    uStack_2d0 = *(undefined4 *)((int)param_2 + 0xc);
    local_2cc = *(undefined4 *)((int)param_2 + 0x10);
    uStack_2c8 = *(undefined4 *)((int)param_2 + 0x14);
    local_2c4 = *(undefined4 *)((int)param_2 + 0x18);
    uStack_2c0 = *(undefined4 *)((int)param_2 + 0x1c);
    iVar1 = IPC_FunctionCall(5,puVar3,0x2c);
    goto LAB_00027f56;
  }
  if (param_1 == 2) {
    uStack_2a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __s = local_2bc;
    local_2bc[1] = 0;
    local_2a8 = 0;
    local_2a0 = 0;
    local_298 = 0;
    local_290 = 0;
    local_2bc[0] = param_1;
    local_2bc[2] = param_1;
    if (param_3 == (void *)0x0) {
      local_2b0 = param_2;
      local_2ac = param_3;
      uStack_29c = uStack_2a4;
      uStack_294 = uStack_2a4;
      uStack_28c = uStack_2a4;
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",0xd6
                 ,"NULL != param2\n");
      goto LAB_00028146;
    }
    local_2a8 = *(undefined4 *)param_3;
    uStack_2a4 = *(undefined4 *)((int)param_3 + 4);
    local_2a0 = *(undefined4 *)((int)param_3 + 8);
    uStack_29c = *(undefined4 *)((int)param_3 + 0xc);
    local_298 = *(undefined4 *)((int)param_3 + 0x10);
    uStack_294 = *(undefined4 *)((int)param_3 + 0x14);
    local_290 = *(undefined4 *)((int)param_3 + 0x18);
    uStack_28c = *(undefined4 *)((int)param_3 + 0x1c);
    local_2b0 = param_2;
    local_2ac = param_3;
    iVar1 = IPC_FunctionCall(5,__s,0x34);
LAB_00027efe:
    if (iVar1 < 0) {
LAB_00027f5e:
      PerformanceChecker::~PerformanceChecker(aPStack_394);
      return 0xffffffeb;
    }
  }
  else {
    if (param_1 == 10) {
      uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      __s = local_30c;
      local_30c[0] = 2;
      local_30c[1] = 0;
      local_2f8 = 0;
      local_2f0 = 0;
      local_30c[2] = param_1;
      local_300 = param_2;
      pvStack_2fc = param_3;
      if (param_2 == (void *)0x0) {
        uStack_2ec = uStack_2f4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",
                   0xec,"NULL != param1\n");
        goto LAB_00028146;
      }
      local_2f8 = *(undefined4 *)param_2;
      uStack_2f4 = *(undefined4 *)((int)param_2 + 4);
      local_2f0 = *(undefined4 *)((int)param_2 + 8);
      uStack_2ec = *(undefined4 *)((int)param_2 + 0xc);
      iVar1 = IPC_FunctionCall(5,__s,0x24);
      goto LAB_00027efe;
    }
    if (param_1 == 0x27) {
      uStack_368 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      __s = local_37c;
      local_37c[0] = 2;
      local_37c[1] = 0;
      local_37c[2] = param_1;
      pvStack_370 = param_2;
      local_36c = param_3;
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",
                   0x102,"NULL != param2\n");
        goto LAB_00028146;
      }
      uStack_368 = *(undefined4 *)param_3;
      iVar1 = IPC_FunctionCall(5,__s,0x18);
      goto LAB_00027efe;
    }
    if (param_1 == 0x45) {
      local_39c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_398 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3 = &local_3a8;
      local_3a8 = 2;
      local_3a4 = 0;
      uStack_3a0 = param_1;
      if (param_2 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",
                   0x111,"NULL != param1\n");
        goto LAB_00028146;
      }
      local_39c = *(undefined4 *)param_2;
      uStack_398 = *(undefined4 *)((int)param_2 + 4);
      iVar1 = IPC_FunctionCall(5,puVar3,0x14,aPStack_394);
LAB_00027f56:
      if (iVar1 < 0) goto LAB_00027f5e;
      uVar2 = puVar3[1];
      goto LAB_00027f04;
    }
    if (param_1 == 0x47) {
      uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_310 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_32c = 2;
      puVar3 = &local_32c;
      local_328 = 0;
      local_31c = 0;
      uStack_324 = param_1;
      if (param_2 == (void *)0x0) {
        uStack_314 = local_320;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",
                   0x120,"NULL != param1\n");
        goto LAB_00028146;
      }
      local_320 = *(undefined4 *)param_2;
      local_31c = *(undefined4 *)((int)param_2 + 4);
      uStack_318 = *(undefined4 *)((int)param_2 + 8);
      uStack_314 = *(undefined4 *)((int)param_2 + 0xc);
      local_310 = *(undefined4 *)((int)param_2 + 0x10);
      iVar1 = IPC_FunctionCall(5,puVar3,0x20);
      goto LAB_00027f56;
    }
    if (param_1 == 0x54) {
      uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_33c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __s = local_348;
      local_348[0] = 2;
      local_348[1] = 0;
      local_334 = 0;
      local_348[2] = param_1;
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",
                   0x12f,"NULL != param2\n");
        goto LAB_00028146;
      }
      local_334 = *(undefined4 *)param_3;
      uVar2 = (uint)uStack_330 >> 0x10;
      uStack_330 = CONCAT22((short)uVar2,*(undefined2 *)((int)param_3 + 4));
      local_33c = param_2;
      iVar1 = IPC_FunctionCall(5,__s,0x1c);
      goto LAB_00027efe;
    }
    if ((param_1 - 0x4a & 0xfffffffd) == 0) {
      puVar3 = &local_3b8;
      local_3b8 = 2;
      local_3b4 = 0;
      local_3ac = 0;
      uStack_3b0 = param_1;
      if (param_2 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",
                   0x140,"NULL != param1\n");
        goto LAB_00028146;
      }
      local_3ac = (uint)*(byte *)param_2;
      iVar1 = IPC_FunctionCall(5,puVar3,0x10);
      goto LAB_00027f56;
    }
    if (param_1 == 0x5f) {
      local_2a8 = *(undefined4 *)param_3;
      __s = local_2bc;
      local_2bc[1] = 0;
      local_2bc[0] = 2;
      local_2bc[2] = 0x5f;
      local_2b0 = param_2;
      local_2ac = param_3;
      iVar1 = IPC_FunctionCall(5,__s,0x18);
      goto LAB_00027efe;
    }
    iVar1 = IPC_FunctionCall(5,__s,0x1e0);
    if (iVar1 < 0) {
      local_208[1] = 0xffffffeb;
    }
    switch(param_1) {
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 0x10:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1e:
    case 0x20:
    case 0x21:
    case 0x23:
    case 0x32:
    case 0x3a:
    case 0x40:
    case 0x49:
    case 0x50:
    case 0x61:
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",
                   0x176,"NULL != param2\n");
LAB_00028146:
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      *(undefined4 *)param_3 = local_1f4;
      break;
    case 0x1b:
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_CmdProcess",
                   0x17a,"NULL != param2\n");
        goto LAB_00028146;
      }
      *(undefined4 *)param_3 = local_1f0;
      *(undefined4 *)((int)param_3 + 4) = uStack_1ec;
      break;
    case 0x48:
      *(void **)param_3 = local_1fc;
      *(void **)((int)param_3 + 4) = local_1f8;
      *(undefined4 *)((int)param_3 + 8) = local_1f4;
      *(undefined4 *)((int)param_3 + 0xc) = local_1f0;
    }
  }
  uVar2 = __s[1];
LAB_00027f04:
  PerformanceChecker::~PerformanceChecker(aPStack_394);
  return uVar2;
}
