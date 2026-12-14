// 功能：实现 AUDIF_DspInfoCmd：处理相关业务逻辑；调用 PerformanceChecker::PerformanceChecker、memset、IPC_FunctionCall、memcpy、audioPrint，使用字符串 "spaudif_8388/auddrv_linux.cpp"，并访问全局量 LAB_000292a2，根据条件分支处理。
// 名称：AUDIF_DspInfoCmd
// 地址：0x29234
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_DspInfoCmd(unsigned int, void*, void*) */

undefined4 AUDIF_DspInfoCmd(uint param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  int iVar2;
  PerformanceChecker aPStack_218 [24];
  undefined4 local_200;
  undefined4 local_1fc;
  uint local_1f8;
  void *local_1f4;
  void *local_1f0;
  undefined4 local_1ec;
  undefined1 auStack_a0 [132];

  PerformanceChecker::PerformanceChecker
            (aPStack_218,"spaudif_8388/auddrv_linux.cpp","AUDIF_DspInfoCmd",999,10,(char *)0x0);
  memset(&local_200,0,0x1e0);
  local_200 = 6;
  local_1f8 = param_1;
  local_1f4 = param_2;
  local_1f0 = param_3;
  iVar2 = IPC_FunctionCall(5,&local_200,0x1e0);
  if (iVar2 < 0) {
    local_1fc = 0xffffffeb;
  }
  if (param_1 < 7) {
    if (2 < param_1) {
      if (param_3 != (void *)0x0) {
        memcpy(param_3,auStack_a0,0x80);
        goto LAB_000292a2;
      }
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_DspInfoCmd",
                 0x407,"NULL != param2\n");
      goto LAB_000292ea;
    }
    if (param_1 == 2) goto LAB_000292a2;
  }
  else if (3 < param_1 - 7) goto LAB_000292a2;
  if (param_3 != (void *)0x0) {
    *(undefined4 *)param_3 = local_1ec;
LAB_000292a2:
    uVar1 = local_1fc;
    PerformanceChecker::~PerformanceChecker(aPStack_218);
    return uVar1;
  }
  audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_DspInfoCmd",0x400,
             "NULL != param2\n");
LAB_000292ea:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
