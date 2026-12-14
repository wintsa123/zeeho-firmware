// 功能：实现 AUDIF_AcodecCmd：处理相关业务逻辑；调用 PerformanceChecker::PerformanceChecker、memset、IPC_FunctionCall、PerformanceChecker::~PerformanceChecker、audioPrint，使用字符串 "spaudif_8388/auddrv_linux.cpp"，根据条件分支处理，读写参数对象字段。
// 名称：AUDIF_AcodecCmd
// 地址：0x29108
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_AcodecCmd(unsigned int, void*, void*) */

undefined4 * AUDIF_AcodecCmd(uint param_1,void *param_2,void *param_3)

{
  int iVar1;
  undefined4 *extraout_r3;
  undefined4 *puVar2;
  PerformanceChecker aPStack_250 [24];
  undefined4 local_238;
  undefined4 *local_234;
  uint uStack_230;
  void *local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 uStack_220;
  undefined4 local_21c;
  undefined4 uStack_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 *local_204;
  uint local_200;
  void *pvStack_1fc;
  void *local_1f8;

  PerformanceChecker::PerformanceChecker
            (aPStack_250,"spaudif_8388/auddrv_linux.cpp","AUDIF_AcodecCmd",0x3b9,10,(char *)0x0);
  memset(&local_208,0,0x1e0);
  local_208 = 5;
  local_200 = param_1;
  pvStack_1fc = param_2;
  local_1f8 = param_3;
  if (param_1 != 10) {
    iVar1 = IPC_FunctionCall(5,&local_208,0x1e0);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)0xffffffeb;
      local_204 = &local_208;
    }
    else {
      puVar2 = extraout_r3;
    }
    if (iVar1 < 0) {
      local_204[1] = puVar2;
      local_204 = puVar2;
    }
    PerformanceChecker::~PerformanceChecker(aPStack_250);
    return local_204;
  }
  uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_238 = 5;
  local_234 = (undefined4 *)0x0;
  local_214 = 0;
  local_224 = 0;
  local_21c = 0;
  uStack_210 = 0;
  uStack_230 = param_1;
  local_22c = param_2;
  if (param_3 == (void *)0x0) {
    uStack_218 = uStack_220;
    uStack_20c = uStack_220;
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AcodecCmd",0x3ce,
               "NULL != param2\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_228 = *(undefined4 *)param_3;
  local_224 = *(undefined4 *)((int)param_3 + 4);
  uStack_220 = *(undefined4 *)((int)param_3 + 8);
  local_21c = *(undefined4 *)((int)param_3 + 0xc);
  uStack_218 = *(undefined4 *)((int)param_3 + 0x10);
  local_214 = *(undefined4 *)((int)param_3 + 0x14);
  uStack_210 = *(undefined4 *)((int)param_3 + 0x18);
  uStack_20c = *(undefined4 *)((int)param_3 + 0x1c);
  iVar1 = IPC_FunctionCall(5,&local_238,0x30);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)0xffffffeb;
  }
  else {
    puVar2 = local_234;
  }
  PerformanceChecker::~PerformanceChecker(aPStack_250);
  return puVar2;
}
