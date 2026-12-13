// 功能：功能未能确认；可见对 PerformanceChecker::PerformanceChecker、IPC_FunctionCall 的调用。
// 名称：AUDTrkMgr_Track_Destroy
// 地址：0x2a41c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDTrkMgr_Track_Destroy(unsigned char) */

undefined4 AUDTrkMgr_Track_Destroy(uchar param_1)

{
  undefined4 uVar1;
  int iVar2;
  PerformanceChecker aPStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  PerformanceChecker::PerformanceChecker
            (aPStack_40,"spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_Track_Destroy",0x767,6,
             (char *)0x0);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = 0;
  local_28 = 0x1b;
  local_18 = 0;
  uStack_20 = (uint)param_1;
  iVar2 = IPC_FunctionCall(5,&local_28,0x18);
  if (iVar2 < 0) {
    local_24 = 0xffffffeb;
  }
  uVar1 = local_24;
  PerformanceChecker::~PerformanceChecker(aPStack_40);
  return uVar1;
}
