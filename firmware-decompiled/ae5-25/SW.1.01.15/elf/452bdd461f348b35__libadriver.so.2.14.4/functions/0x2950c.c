// 功能：实现 AUDIF_VolumeCmd：处理相关业务逻辑；调用 PerformanceChecker::PerformanceChecker、memset、audioPrint、IPC_FunctionCall、PerformanceChecker::~PerformanceChecker，使用字符串 "spaudif_8388/auddrv_linux.cpp"，并访问全局量 LAB_00029702，按多分支选择处理路径。
// 名称：AUDIF_VolumeCmd
// 地址：0x2950c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_VolumeCmd(unsigned int, void*, void*) */

undefined4 AUDIF_VolumeCmd(uint param_1,void *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *__s;
  PerformanceChecker aPStack_288 [24];
  undefined4 local_270;
  undefined4 local_26c;
  uint uStack_268;
  void *pvStack_264;
  void *local_260;
  undefined4 local_25c;
  undefined4 uStack_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  void *local_248;
  void *pvStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 uStack_230;
  void *local_22c;
  void *pvStack_228;
  undefined4 local_224;
  undefined4 uStack_220;
  undefined4 local_21c;
  undefined4 local_218;
  uint uStack_214;
  void *local_210;
  void *local_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 local_1fc;
  uint local_1f8;
  void *pvStack_1f4;
  void *local_1f0;
  undefined4 local_1ec;

  __s = &local_200;
  PerformanceChecker::PerformanceChecker
            (aPStack_288,"spaudif_8388/auddrv_linux.cpp","AUDIF_VolumeCmd",0x471,10,(char *)0x0);
  memset(__s,0,0x1e0);
  local_200 = 8;
  local_1f8 = param_1;
  pvStack_1f4 = param_2;
  local_1f0 = param_3;
  switch(param_1) {
  case 0:
  case 1:
  case 3:
  case 5:
  case 6:
    uStack_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __s = &local_270;
    local_270 = 8;
    local_26c = 0;
    local_25c = 0;
    uStack_268 = param_1;
    pvStack_264 = param_2;
    local_260 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_VolumeCmd",0x490
                 ,"NULL != param2\n");
      goto LAB_00029702;
    }
    local_25c = *(undefined4 *)param_3;
    iVar2 = IPC_FunctionCall(5,__s,0x1c);
    break;
  case 2:
  case 0x10:
    uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_208 = *(undefined4 *)param_2;
    __s = &local_21c;
    local_218 = 0;
    local_21c = 8;
    uStack_214 = param_1;
    local_210 = param_2;
    local_20c = param_3;
    iVar2 = IPC_FunctionCall(5,__s,0x1c);
    break;
  case 4:
    uStack_23c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_254 = 8;
    local_250 = 0;
    local_240 = 0;
    uStack_24c = 4;
    local_248 = param_2;
    pvStack_244 = param_3;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_VolumeCmd",0x4bd
                 ,"NULL != param1\n");
      goto LAB_00029702;
    }
    local_240 = *(undefined4 *)param_2;
    uVar1 = (uint)uStack_23c >> 0x10;
    uStack_23c = CONCAT22((short)uVar1,*(undefined2 *)((int)param_2 + 4));
    iVar2 = IPC_FunctionCall(5,&local_254,0x1c);
    if (-1 < iVar2) {
      uVar3 = local_250;
      goto LAB_000295a8;
    }
    goto LAB_000296ce;
  case 7:
  case 0xf:
  case 0x14:
    uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_218 = 0;
    local_208 = 0;
    local_21c = 8;
    if (param_3 == (void *)0x0) {
      uStack_214 = param_1;
      local_210 = param_2;
      local_20c = param_3;
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_VolumeCmd",0x4e8
                 ,"NULL != param2\n");
      goto LAB_00029702;
    }
    uStack_214 = param_1;
    local_210 = param_2;
    local_20c = param_3;
    iVar2 = IPC_FunctionCall(5,&local_21c,0x1c);
    if (iVar2 < 0) goto LAB_000296ce;
    *(undefined4 *)param_3 = uStack_204;
    uVar3 = local_218;
    goto LAB_000295a8;
  default:
    iVar2 = IPC_FunctionCall(5,__s,0x1e0);
    if (iVar2 < 0) {
      local_1fc = 0xffffffeb;
    }
    if (param_1 == 0x17) {
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_VolumeCmd",
                   0x502,"NULL != param2\n");
        goto LAB_00029702;
      }
      *(undefined4 *)param_3 = local_1ec;
    }
    goto LAB_000295a6;
  case 0xd:
    uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_238 = 8;
    local_234 = 0;
    local_224 = 0;
    uStack_230 = 0xd;
    local_22c = param_2;
    pvStack_228 = param_3;
    if (param_2 != (void *)0x0) {
      local_224 = *(undefined4 *)param_2;
      uVar1 = (uint)uStack_220 >> 0x10;
      uStack_220 = CONCAT22((short)uVar1,*(undefined2 *)((int)param_2 + 4));
      iVar2 = IPC_FunctionCall(5,&local_238,0x1c);
      if (iVar2 < 0) {
        uVar3 = 0xffffffeb;
      }
      else {
        uVar3 = local_234;
      }
      *(undefined2 *)param_3 = (undefined2)uStack_220;
      PerformanceChecker::~PerformanceChecker(aPStack_288);
      return uVar3;
    }
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_VolumeCmd",0x4d3,
               "NULL != param1\n");
LAB_00029702:
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (iVar2 < 0) {
LAB_000296ce:
    PerformanceChecker::~PerformanceChecker(aPStack_288);
    return 0xffffffeb;
  }
LAB_000295a6:
  uVar3 = __s[1];
LAB_000295a8:
  PerformanceChecker::~PerformanceChecker(aPStack_288);
  return uVar3;
}
