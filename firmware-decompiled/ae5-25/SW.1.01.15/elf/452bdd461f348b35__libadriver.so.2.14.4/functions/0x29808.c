// 功能：实现 AUDIF_DpsCmd：处理相关业务逻辑；调用 PerformanceChecker::PerformanceChecker、memset、audioPrint、PerformanceChecker::~PerformanceChecker，使用字符串 "spaudif_8388/auddrv_linux.cpp"，返回处理结果。
// 名称：AUDIF_DpsCmd
// 地址：0x29808
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_DpsCmd(unsigned int, void*, void*) */

undefined4 AUDIF_DpsCmd(uint param_1,void *param_2,void *param_3)

{
  PerformanceChecker aPStack_218 [24];
  undefined4 local_200 [2];
  uint local_1f8;
  void *pvStack_1f4;
  void *local_1f0;

  PerformanceChecker::PerformanceChecker
            (aPStack_218,"spaudif_8388/auddrv_linux.cpp","AUDIF_DpsCmd",0x50f,10,(char *)0x0);
  memset(local_200,0,0x1e0);
  local_200[0] = 0x14;
  local_1f8 = param_1;
  pvStack_1f4 = param_2;
  local_1f0 = param_3;
  audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_DpsCmd",0x51b,
             "plz check dps is enabled in DSP\n");
  PerformanceChecker::~PerformanceChecker(aPStack_218);
  return 0xfffffff0;
}
