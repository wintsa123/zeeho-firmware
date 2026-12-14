// 功能：实现 AUDIF_MixerCmd：处理相关业务逻辑；调用 PerformanceChecker::PerformanceChecker、memset、audioPrint、exit、IPC_FunctionCall，使用字符串 "spaudif_8388/auddrv_linux.cpp"，并访问全局量 LAB_00029490，根据条件分支处理。
// 名称：AUDIF_MixerCmd
// 地址：0x29350
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_MixerCmd(unsigned int, void*, void*) */

undefined4 AUDIF_MixerCmd(uint param_1,void *param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *__s;
  PerformanceChecker aPStack_284 [24];
  undefined4 local_26c;
  undefined4 local_268;
  uint uStack_264;
  void *pvStack_260;
  void *local_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 local_24c;
  uint uStack_248;
  void *local_244;
  void *pvStack_240;
  undefined4 local_23c;
  undefined4 uStack_238;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined4 local_22c;
  undefined4 local_228;
  uint uStack_224;
  void *local_220;
  void *pvStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 local_204;
  uint local_200;
  void *pvStack_1fc;
  void *local_1f8;

  __s = &local_208;
  PerformanceChecker::PerformanceChecker
            (aPStack_284,"spaudif_8388/auddrv_linux.cpp","AUDIF_MixerCmd",0x413,10,(char *)0x0);
  memset(__s,0,0x1e0);
  local_208 = 7;
  local_200 = param_1;
  pvStack_1fc = param_2;
  local_1f8 = param_3;
  if (param_1 == 4) {
    uStack_254 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __s = &local_26c;
    local_26c = 7;
    local_268 = 0;
    local_258 = 0;
    uStack_264 = param_1;
    pvStack_260 = param_2;
    local_25c = param_3;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_MixerCmd",0x45a,
                 "NULL != param1\n");
LAB_00029490:
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    local_258 = *(undefined4 *)param_2;
    iVar1 = IPC_FunctionCall(5,__s,0x1c);
LAB_00029400:
    if (iVar1 < 0) {
      PerformanceChecker::~PerformanceChecker(aPStack_284);
      return 0xffffffeb;
    }
  }
  else {
    if (param_1 == 0xd) {
      uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      __s = &local_22c;
      local_22c = 7;
      local_228 = 0;
      local_218 = 0;
      local_210 = 0;
      local_220 = param_2;
      pvStack_21c = param_3;
      uStack_20c = uStack_214;
      if (param_3 == (void *)0x0) {
        uStack_224 = param_1;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_MixerCmd",
                   0x443,"NULL != param2\n");
        goto LAB_00029490;
      }
      uVar5 = *(undefined4 *)param_3;
      puVar6 = &local_218;
      uStack_224 = 0xd;
LAB_0002943c:
      uVar2 = *(undefined4 *)((int)param_3 + 4);
      uVar3 = *(undefined4 *)((int)param_3 + 8);
      uVar4 = *(undefined4 *)((int)param_3 + 0xc);
      *puVar6 = uVar5;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      iVar1 = IPC_FunctionCall(5,__s,0x24);
      goto LAB_00029400;
    }
    if (param_1 == 2) {
      uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      __s = &local_250;
      local_250 = 7;
      local_24c = 0;
      local_23c = 0;
      local_234 = 0;
      local_244 = param_2;
      pvStack_240 = param_3;
      uStack_230 = uStack_238;
      if (param_3 == (void *)0x0) {
        uStack_248 = param_1;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_MixerCmd",
                   0x42d,"NULL != param2\n");
        goto LAB_00029490;
      }
      uVar5 = *(undefined4 *)param_3;
      puVar6 = &local_23c;
      uStack_248 = 2;
      goto LAB_0002943c;
    }
    iVar1 = IPC_FunctionCall(5,__s,0x1e0);
    if (iVar1 < 0) {
      uVar5 = 0xffffffeb;
      local_204 = 0xffffffeb;
      goto LAB_000293c6;
    }
  }
  uVar5 = __s[1];
LAB_000293c6:
  PerformanceChecker::~PerformanceChecker(aPStack_284);
  return uVar5;
}
