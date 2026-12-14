// 功能：实现 AUDIF_Set_BarrierPtr：设置、写入或发送数据；调用 PerformanceChecker::PerformanceChecker、IPC_FunctionCall、PerformanceChecker::~PerformanceChecker，使用字符串 "spaudif_8388/auddrv_linux.cpp"，根据条件分支处理，返回处理结果。
// 名称：AUDIF_Set_BarrierPtr
// 地址：0x299f0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_Set_BarrierPtr(unsigned int, unsigned int) */

undefined4 AUDIF_Set_BarrierPtr(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  PerformanceChecker aPStack_4c [24];
  undefined4 local_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;

  PerformanceChecker::PerformanceChecker
            (aPStack_4c,"spaudif_8388/auddrv_linux.cpp","AUDIF_Set_BarrierPtr",0x5b6,6,(char *)0x0);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_24 = 0;
  local_34 = 0xd;
  uStack_2c = param_1;
  uStack_1c = uStack_28;
  local_14 = param_2;
  iVar2 = IPC_FunctionCall(5,&local_34);
  if (iVar2 < 0) {
    local_30 = 0xffffffeb;
  }
  uVar1 = local_30;
  PerformanceChecker::~PerformanceChecker(aPStack_4c);
  return uVar1;
}
