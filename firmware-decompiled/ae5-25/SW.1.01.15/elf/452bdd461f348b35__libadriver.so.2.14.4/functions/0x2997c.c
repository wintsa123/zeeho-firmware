// 功能：功能未能确认；可见对 PerformanceChecker::PerformanceChecker、IPC_FunctionCall 的调用。
// 名称：AUDIF_Set_DumpPtr
// 地址：0x2997c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_Set_DumpPtr(unsigned int, unsigned int) */

undefined4 AUDIF_Set_DumpPtr(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  PerformanceChecker aPStack_54 [24];
  undefined4 local_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  uint local_20;
  undefined4 uStack_1c;

  PerformanceChecker::PerformanceChecker
            (aPStack_54,"spaudif_8388/auddrv_linux.cpp","AUDIF_Set_DumpPtr",0x5a1,6,(char *)0x0);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_3c = 0xc;
  local_28 = 0;
  uStack_34 = param_1;
  local_20 = param_2;
  uStack_1c = uStack_24;
  iVar2 = IPC_FunctionCall(5,&local_3c);
  if (iVar2 < 0) {
    local_38 = 0xffffffeb;
  }
  uVar1 = local_38;
  PerformanceChecker::~PerformanceChecker(aPStack_54);
  return uVar1;
}
